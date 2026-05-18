#include <fstream>
#include <string>
#include <Windows.h>

#include "Constants.h"
#include "Statistics.h"

using namespace std;

// Global lifetime statistics, shared across the whole session.
Statistics statistics;

//reads the persisted counters; resets to zero when the file is absent
void load_statistics()
{
	ifstream in(STATS_FILE);
	if (!in.is_open())
	{
		statistics = Statistics();
		return;
	}

	in >> statistics.wins >> statistics.losses >> statistics.draws;

	//a partially written file leaves the stream in a failed state
	if (in.fail())
	{
		statistics = Statistics();
	}
}

//writes the counters back to disk in a simple space-separated format
void save_statistics()
{
	ofstream out(STATS_FILE);
	if (!out.is_open())
	{
		return;
	}

	out << statistics.wins << ' '
		<< statistics.losses << ' '
		<< statistics.draws;
}

//updates the counters with a finished match and persists them
void record_result(States state)
{
	switch (state)
	{
	case States::PLAYER_WON:
		statistics.wins++;
		break;
	case States::COMP_WON:
		statistics.losses++;
		break;
	case States::DRAW_STATE:
		statistics.draws++;
		break;
	default:
		//NOT_END is not a finished match, nothing to record
		return;
	}

	save_statistics();
}

//total number of finished matches
int total_games()
{
	return statistics.wins + statistics.losses + statistics.draws;
}

//win rate rounded to a whole percent
int win_rate()
{
	int total = total_games();
	if (total == 0)
	{
		return 0;
	}

	return (statistics.wins * 100) / total;
}

//shows the accumulated statistics in a message box
void print_statistics()
{
	string summary =
		"Wins:   " + to_string(statistics.wins) + "\n" +
		"Losses: " + to_string(statistics.losses) + "\n" +
		"Draws:  " + to_string(statistics.draws) + "\n" +
		"Played: " + to_string(total_games()) + "\n" +
		"Win rate: " + to_string(win_rate()) + "%";

	MessageBoxA(0, summary.c_str(), "STATISTICS", MB_OK);
}
