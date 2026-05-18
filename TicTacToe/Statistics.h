#pragma once
#include <string>

#include "Constants.h"

using namespace std;

// Persistent, lifetime match statistics for the player.
// Counters are loaded from STATS_FILE at start-up and saved after every match.
struct Statistics
{
	int wins = 0;
	int losses = 0;
	int draws = 0;
};

const string STATS_FILE = "stats.txt";

// Reads STATS_FILE into the global statistics counter.
// A missing or malformed file is treated as a fresh, zeroed record.
void load_statistics();

// Writes the current statistics counter back to STATS_FILE.
void save_statistics();

// Updates the counters with the outcome of a finished match and persists them.
void record_result(States state);

// Total number of matches the player has finished.
int total_games();

// Win rate as a percentage in the range [0, 100]; returns 0 when no games played.
int win_rate();

// Shows the accumulated statistics in a message box.
void print_statistics();
