# c-console-games-and-algorithms

Collection of C programs from my introductory programming course at CECyT No.3 – IPN (2019), covering sorting algorithms, classical ciphers and console games. Everything runs in a terminal, no external libraries.

---

## Programs

### `BenchMark.c` — Sorting Algorithm Benchmark
Implements five sorting algorithms from scratch and measures execution time and iteration count for each run:
- Bubble sort
- Selection sort
- Insertion sort
- Quicksort (recursive)
- Shell sort

Generates a random array of 10 numbers, lets you pick the algorithm, sorts it and prints how long it took using `clock()`. Useful for seeing how iteration counts differ across methods on the same input.

---

### `CaesarCipher.c` — Caesar Cipher
A Caesar cipher with configurable shift value. Supports encoding, decoding and recovering the original input. Keeps a session history of every transformation applied, so you can trace back what happened to the string across multiple operations.

The shift defaults to 3 if you enter 0, which is the classical Caesar shift. Includes basic handling for characters outside the standard alphabet range.

---

### `BattleshipGame.c` — Battleship
Two-player Battleship in the terminal. Each player places up to 4 ships with configurable sizes on a 10×10 grid, entering positions manually. Players alternate attacks by entering a position number; the game tracks hits and declares a winner when all of one player's ship cells are sunk.

No visual grid rendering — the grid lives entirely in the logic. You have to keep track of your own shots, which made playtesting interesting.

---

### `TicTacToe.c` — Tic-Tac-Toe
Two-player Tic-Tac-Toe. Players enter row and column numbers to place their mark. Win detection checks all rows, columns and both diagonals after each move. No AI opponent — strictly local multiplayer.

---

### `RussianRoulette.c` — Russian Roulette
Pick a slot in a 6-position array. One slot gets a 1 placed randomly. If your slot has the 1, you lose. Simple, but it was a good excuse to learn `srand(time(NULL))` and how randomness actually works in C.

---

## Honest reflections

This was my first real programming course. Booleans and conditionals were fine, but pointers took a while to click, the idea that a variable could hold an address rather than a value didn't make intuitive sense until I had broken enough things to see what was actually happening in memory.

At some point during this course I remember thinking that if C was this close to the hardware, it might be the foundation of something like AI. That turned out to be directionally right, not C specifically, but the layers underneath Python and the frameworks that run on them. The curiosity was pointing somewhere real, even if the path wasn't obvious yet.
