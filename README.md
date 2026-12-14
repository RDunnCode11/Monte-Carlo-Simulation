# Monte Carlo Coin Flip Simulator

A C++ project that uses random number generation to simulate large quantities of coin flips, calculate statistical outcomes, and explore the fundamentals of Monte Carlo simulation.

This project is being developed incrementally, with each version introducing new functionality while expanding my understanding of C++ programming.

## Project Versions

### Version 1.0 — Initial Release <sup>Completed</sup>

The initial version of the Monte Carlo simulator.

**Features:**
- Uses C++ random number generation (`rand()`) to simulate coin flips.
- Allows users to specify the number of flips.
- Tracks the total number of heads and tails.
- Calculates the percentage of heads and tails.
- Uses a `for` loop to execute the simulation.

### Version 1.1 — Input Improvements <sup>Completed</sup>

Improved user input handling to make the simulator easier to use and more reliable.

**Features:**
- Accepts commas in numerical input (e.g., `100,000`).
- Uses string manipulation to process user input.
- Converts string input into numerical values using `stoi()`.
- Implements input validation to reject invalid entries.
- Handles conversion errors using exception handling (`try` and `catch`).
- Detects numbers outside the supported integer range.

### Version 1.2 — Progress Bar <sup>Planned</sup>

Introduce a visual progress indicator to improve the user experience when running larger simulations.

**1.1 Will begin development on Friday, December 18th due to finals week**

**Planned Features:**
- Implement a console-based loading/progress bar.
- Calculate simulation completion percentage.
- Display progress as the simulation executes.
- Update the progress bar dynamically without repeatedly printing new lines.
- Optimize progress updates to avoid unnecessary console output.

## Technologies & Concepts

**Language:** C++

**Libraries:**
- `iostream`
- `cstdlib`
- `ctime`
- `string`
- `algorithm`
- `stdexcept`

**C++ Concepts Explored:**
- Variables and data types
- Loops and conditional statements
- Random number generation
- String manipulation
- Type conversion
- Exception handling
- Input validation
- Console output formatting

## Project Goals

The goal of this project is to develop a stronger understanding of C++ programming through practical application.

Future development will focus on improving simulation efficiency, expanding functionality, and exploring additional applications of Monte Carlo methods.

---

**Status:** Active Development

**Current Version:** 1.1
