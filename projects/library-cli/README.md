# Library CLI — Project Brief

**Status: starter brief and menu scaffold.** The repository does not claim a complete library system.

Build a small command-line program for tracking books. Start with an in-memory collection and add persistence only after the core behavior works.

## Milestones
1. Represent a book with a class or struct and choose a stable identifier.
2. Implement add, list, search, and mark-as-borrowed actions.
3. Keep validation close to the input boundary.
4. Separate menu/input code from book-management logic.
5. Add file saving/loading as a later improvement.

## OOP questions
- Which data should be private?
- Which operations belong on a `Book` object, and which belong in a collection?
- Would inheritance help here, or would it add unnecessary complexity?

## Build the scaffold
```sh
g++ -std=c++17 -Wall -Wextra -pedantic main.cpp -o library_cli
./library_cli
```
