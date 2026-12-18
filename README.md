# Number Guesser

A simple command-line number guessing game written in C++.

## Overview

The program picks a random number between 0 and 100. You have **seven attempts** to find it. After each wrong guess, the game tells you whether to go higher or lower.

## Features

- Random secret number between 0 and 100
- Seven attempts per game
- Higher/lower hints after every incorrect guess
- Lightweight: a single source file, no external dependencies

## Requirements

- A C++ compiler with C++11 support or later (e.g., `g++` or `clang++`)

## Build and Run

### Linux / macOS

```bash
g++ -std=c++11 main.cpp -o number_guesser
./number_guesser
```

### Windows

Compile with a MinGW `g++` (or an equivalent compiler), then run:

```powershell
g++ -std=c++11 main.cpp -o number_guesser.exe
.\number_guesser.exe
```

## How to Play

1. Start the game.
2. Enter a number when prompted.
3. Follow the hint:
   - **"Choose a smaller number"** means your guess was too high.
   - **"Choose a larger number"** means your guess was too low.
4. Find the number within seven attempts to win.

## Example Session

```text
guess the number
enter the number :50
Choose a smaller number !!
enter the number :25
Choose a larger number !!
enter the number :37
You won!!
```

## Strategy Tip

Binary search works well here. Always guess the midpoint of the remaining range, and every guess halves the possibilities. Seven attempts are enough to cover all 101 values (2⁷ = 128).

## Project Structure

```text
.
├── main.cpp    # Game source code
└── README.md   # Project documentation
```

## Ideas for Improvement

- Validate non-numeric input
- Add difficulty levels (range and attempt count)
- Show remaining attempts after each guess
- Offer a "play again" option
- Track best scores across sessions
