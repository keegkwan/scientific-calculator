# Scientific Calculator

Command-line C calculator for physics, geometry, temperature conversions, and basic equations.

## Features

- Calculates Newton’s second law, cylindrical volume, gravitational force, Fahrenheit-to-Celsius conversion, and Euclidean distance.
- Demonstrates character-offset encoding (not secure encryption) and a general arithmetic expression.
- Separates input/output in `main.c` from reusable math routines in `equations.c` and their declarations in `equations.h`.

## Build and run

Requires a C17 compiler. From the repository root on Linux, macOS, or a compatible shell with Make:

```sh
make
./program
```

On Windows, use a Visual Studio Developer Command Prompt:

```bat
cl /nologo /std:c17 /Fe:program.exe src\equations.c src\main.c
program.exe
```

Run the program and enter the prompted values in order. Use a positive nonzero distance for gravity and an odd integer for the final equation. The earlier single-file implementation is retained in `early-version/` to show the progression to modular functions.

## Project structure

- `src/` — C implementation and header files.
- `tests/test.c` — focused assertions for core functions.
- `Makefile` — build and test commands.
- `early-version/` — earlier single-file implementation; build with `cc -std=c17 early-version/src/main.c -lm -o early-version-program`.

## Verification

Run `make test` to compile and execute the included function-level checks. The program and tests were compiled and run with GCC during portfolio preparation; a complete interactive game playthrough and Windows-specific execution have not been independently verified.

## Notes

Original implementation by Keegan Hosch; documentation, build configuration, tests, and targeted fixes were added during portfolio preparation. Cleaned the header guard, escaped the literal percent sign in the early version, and guarded the final expression against division by zero. Numeric input is expected; full input validation is not implemented.
