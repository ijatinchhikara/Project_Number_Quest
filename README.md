# 🎮 Number Quest — Guess the Secret Number

**FOCP-I | C Programming Mini Project**

## 1. Project Overview

Number Quest is a console-based number guessing game developed using the C programming language. The computer generates a random secret number, and the player must guess it within a limited number of attempts.

The game provides three difficulty levels: Easy, Medium and Hard. Players receive hints indicating whether their guess is too high or too low.

## 2. Project Information

| Detail       | Information             |
| ------------ | ----------------------- |
| Project Name | Number Quest            |
| Subject      | FOCP-I (C Programming)  |
| Project Type | Mini Project            |
| Language     | C                       |
| Platform     | macOS / Windows / Linux |
| Interface    | Console-based           |
| Repository   | Project_Number_Quest    |

**Student / Team Details:**

- Student Name(s): Jatin
- Roll Number(s): 26CSU364
- Section: H
- Faculty: Richa Singh

## 3. Features

- Interactive main menu.
- Three difficulty levels.
- Random secret number generation.
- Higher and lower hints.
- Limited guessing attempts.
- Automatic win/loss detection.
- Score calculation based on remaining attempts.
- Game statistics tracking.
- Input validation.
- Instructions menu.
- Replay through the main menu.

## 4. Difficulty Levels

| Level  | Number Range | Attempts | Base Score |
| ------ | -----------: | -------: | ---------: |
| Easy   |         1–50 |       10 |        100 |
| Medium |        1–100 |        7 |        125 |
| Hard   |        1–200 |        5 |        150 |

### Scoring System

Score = Base Score + (Remaining Attempts × 10)

Players receive points only when they guess the secret number correctly.

## 5. C Programming Concepts Used

- Variables and data types
- Conditional statements
- Switch statements
- Loops
- User-defined functions
- Structures (`struct`)
- Pointers
- Random number generation
- Input/output operations
- Input validation

## 6. Project Structure

```text
Project_Number_Quest/
│
├── main.c
├── README.md
│
├── screenshots/
│   ├── menu.png
│   ├── gameplay.png
│   └── result.png
│
└── docs/
    └── project_documentation.pdf
```

## 7. Requirements

- GCC compiler or compatible C compiler
- Visual Studio Code or any C development environment
- Git (for version control)

## 8. How to Compile and Run

### Step 1: Clone the Repository

```bash
git clone https://github.com/ijatinchhikara/Project_Number_Quest.git
```

### Step 2: Open the Project Directory

```bash
cd Project_Number_Quest
```

### Step 3: Compile the Program

```bash
gcc -Wall -Wextra -std=c11 main.c -o numberquest
```

### Step 4: Run the Game

```bash
./numberquest
```

## 9. Game Instructions

1. Launch the program.
2. Select Play Game from the main menu.
3. Choose a difficulty level.
4. Enter your guessed number.
5. Follow the higher/lower hints.
6. Guess correctly before running out of attempts.
7. View your result and score.
8. Return to the main menu to play again or view statistics.

## 10. Testing

The following scenarios were tested:

- Main menu navigation.
- All three difficulty levels.
- Correct number guessing.
- Higher/lower hints.
- Exhausting available attempts.
- Score calculation.
- Game statistics.
- Invalid menu and difficulty selections.
- Non-numeric input handling.
- Exit functionality.

## 11. Repository

GitHub: [https://github.com/ijatinchhikara/Project_Number_Quest](https://github.com/ijatinchhikara/Project_Number_Quest)

---

**Developed as part of the FOCP-I C Programming Mini Project.**
