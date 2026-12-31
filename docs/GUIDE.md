# Guide

## How the Code Works

The repository consists of standalone C++ programs. Each file typically reads test cases or inputs from standard input (`cin`), performs computations using standard algorithms or custom mathematical logic, and prints the result to standard output (`cout`).

## Main Modules and Functions

- **Mathematical & Number Theory Modules**: Files like `2205B.cpp` and `Codeforces/2205B.cpp` implement prime factorization (`primeFact`). Files like `2218D.cpp` utilize `std::gcd` and least common multiple calculations (`lcm`).
- **Greedy and Simulation Solvers**: Many files implement greedy strategies or simulations (e.g., `2216A.cpp` for top-down course unblocking, `2209A.cpp` for sorting and resource allocation, and `2204B.cpp` using priority queues and maps).
- **String and Grid Processing**: Files like `Codeforces/1028A.cpp` find grid coordinates, and CSES string problems (`CSES/1069.cpp`) compute character frequencies or sequences.

## Configuration

The programs do not use external configuration files. Configurations, problem parameters, and constraints are provided dynamically at runtime via standard input.

## Inputs and Outputs

- **Inputs**: Read via `std::cin`. Depending on the problem, inputs can range from single integers, strings, arrays, coordinate grids, to multiple test cases handled in loops (`while(t--)`).
- **Outputs**: Written via `std::cout`. Results typically consist of answers like "YES", "NO", numeric counts, formatted strings, or calculated values per test case.
