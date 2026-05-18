# TicTacToe

__Tic-Tac-Toe__ game console application on C++ that implements [__Minimax__](https://en.wikipedia.org/wiki/Minimax "Minimax Wikipedia") algorithm. It is written according to a procedural programming paradigm. IDE: Microsoft Visual Studio 2019.

### A few words about...

You can choose from three difficulties: 

+ __Easy:__ randomly chooses the move
+ __Mid:__ randomly chooses between __Easy__-mode and __Hard__-mode
+ __Hard__: always takes the best available move ([__Minimax__](https://en.wikipedia.org/wiki/Minimax "Minimax Wikipedia") algorithm)

Also you can change your sign and choose whose is the first turn. And you can get a hint (the best available move) if you need.

The game keeps __persistent statistics__ of your wins, losses and draws in `stats.txt`, so your overall record and win rate carry over between sessions.

<p align="center"> 
<img src="https://github.com/VengerAndrey/TicTacToe/blob/master/game.png">
</p>