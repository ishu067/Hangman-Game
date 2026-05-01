# 🪓 C++ Hangman Game

A classic, interactive console-based Hangman game built using Object-Oriented Programming (OOP) principles in C++. Challenge your vocabulary across multiple categories and try to save the hangman!

## 🚀 Features
*   **Multiple Categories:** Choose from Fruits, Flowers, or Cars.
*   **Dynamic ASCII Art:** Visual hangman progression as you run out of attempts.
*   **Robust Input Validation:** Handles invalid characters, duplicate guesses, and non-integer menu selections.
*   **Replayability:** Option to start a new game or quit after each round.

## 🛠️ How to Play
1.  **Select a Category:** Enter `1`, `2`, or `3` to pick your word list.
2.  **Guess Letters:** Type a letter and press Enter.
3.  **Check Status:** The game will display your correct guesses, used letters, and remaining attempts.
4.  **Win/Loss:** Guess the word within 6 attempts to win!

## 💻 Technical Details
The game is implemented using a `HangmanGame` class that encapsulates the game logic, including:
*   **Data Structures:** `std::vector` for word lists and guessed letter tracking.
*   **Algorithms:** `std::find` for checking duplicate guesses.
*   **Randomization:** `srand()` and `rand()` for word selection.
*   **Standard Library:** Uses `<limits>`, `<algorithm>`, and `<iostream>` for efficient resource handling.

## 🔧 Installation & Running
To run this game locally, ensure you have a C++ compiler (like G++) installed.

1.  **Clone the repository:**
    ```bash
    git clone https://github.com/ishu067/Hangman-Game.git
    ```
2.  **Navigate to the folder:**
    ```bash
    cd Hangman-Game
    ```
3.  **Compile the code:**
    ```bash
    g++ Hangman_Game.cpp -o hangman
    ```
4.  **Run the executable:**
    ```bash
    ./hangman
    ```

---
Developed by [ishu067](https://github.com/ishu067)
