#Math Quiz Game

A simple and interactive console-based Math Quiz game written in **C++**. The game challenges players with random math problems based on their choice of difficulty and operation types.

---

## Features

* **4 Difficulty Levels:** Easy (1-10), Medium (10-50), Hard (50-100), and Mix (Randomized per question).
* **5 Operation Types:** Addition (+), Subtraction (-), Multiplication (*), Division (/), and Mix (Randomized operations).
* **Score Tracking:** Keeps track of your right and wrong answers and shows a summary at the end of the game.
* **Replay Option:** Allows you to play multiple rounds and resets your score cleanly each time.

---

## How It Works (Code Concepts)

* **Enums & Structs:** Used to manage game states, operation symbols, and custom levels cleanly without magic numbers.
* **Randomization:** Uses `rand()` seeded with `time(0)` to ensure different numbers and operations every game.
* **Modular Code:** Functions are well-separated to handle input, calculation, question asking, and rendering scores.

---

## Tech Stack

* **Language:** C++
* **Compiler:** Any standard C++ compiler (GCC, Clang, MSVC)

-
2. Open your terminal and compile it:
   ```bash
   g++ main.cpp -o MathQuiz
