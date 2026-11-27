# C++ and OOP Projects

Original C++ examples for learning classes, encapsulation, inheritance, and polymorphism. The repository is a learning portfolio in progress; examples are starting points to understand and extend, not claims of completed coursework.

## Contents
- [Bank account](examples/bank_account.cpp) — private state, validation, and member functions.
- [Shape polymorphism](examples/shape_polymorphism.cpp) — abstract base class and virtual dispatch.
- [Library CLI project brief](projects/library-cli/README.md) and [starter menu](projects/library-cli/main.cpp).
- [Practical report template](practical-reports/report-template.md) — blank prompts for recording your own implementation and observations.

## Build an example
Requires a C++17 compiler:
```sh
g++ -std=c++17 -Wall -Wextra -pedantic examples/bank_account.cpp -o bank_account
./bank_account
```
Replace the source path with another example to build it.

## Learning path
Read the example, compile it locally, change one behavior, and record the change and your own observed output. Do not treat the blank report template as a completed lab report.