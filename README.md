# Tic-Tac-Toe vs Computer

A console-based Tic-Tac-Toe game developed using the C programming language. The game allows a human player to compete against the computer in a classic 3×3 grid.

## Project Overview

This project is designed to apply fundamental C programming concepts to develop an interactive game. It includes board management, player input, computer moves, and automatic winner detection.

The objective is to create a functional game while practising programming logic, problem-solving, and modular programming.

## Features

- Interactive 3×3 Tic-Tac-Toe board.
- Player vs Computer gameplay.
- Player uses X and computer uses O.
- Random computer move selection.
- Input validation to prevent invalid moves.
- Prevention of selecting occupied positions.
- Automatic win detection for both players.
- Automatic draw detection.
- Console-based user interface.

## Technologies Used

- **Programming Language:** C
- **Compiler:** GCC (MinGW)
- **IDE:** Code::Blocks / Visual Studio Code
- **Version Control:** Git

## Concepts Implemented

| Concept | Application |
|---|---|
| Variables and Operators | Managing game positions and turns |
| Input/Output | Accepting player input and displaying results |
| Conditional Statements | Input validation and win detection |
| Loops | Game execution and board traversal |
| Pattern Printing | Displaying the game board |
| Functions | Separating game operations |
| Arrays | Storing game positions |
| Two-Dimensional Arrays | Representing the 3×3 board |

## How to Run

1. Clone or download this repository.
2. Open the project folder in your terminal.
3. Compile the source code:

   `gcc src/main.c -o tictactoe.exe`

4. Run the executable:

   `tictactoe.exe`

## How to Play

1. The player uses X, while the computer uses O.
2. The board contains nine numbered positions.
3. Enter a number from 1 to 9 to select your position.
4. The computer automatically selects an available position.
5. The first player to get three consecutive marks horizontally, vertically, or diagonally wins.
6. If all nine positions are occupied without a winner, the game ends in a draw.

## Future Improvements

- Strategic computer decision-making.
- Multiple difficulty levels.
- Score tracking across multiple rounds.
- Play-again functionality.
- Persistent game statistics using file handling.
- Improved console interface.

## Author

Developed as a personal C programming project to strengthen fundamental programming skills and demonstrate practical application of C concepts.