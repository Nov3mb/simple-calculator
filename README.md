# Simple Calculator

A menu-driven command-line calculator written in **C** that supports basic arithmetic, scientific operations via `<math.h>`, and factorial calculations. Built with cross-platform support (Windows, Linux, macOS) and clean output formatting.

## Features

- **Basic Arithmetic:** Addition (`+`), Subtraction (`-`), Multiplication (`*`), Division (`/`), and Modulus (`%` using `fmod`)
- **Scientific & Math Operations:** Power (`x^y`), Square Root (`sqrt`), Cube Root (`cbrt`), Absolute Value (`|x|`), and Percentage (`%`)
- **Factorial:** Iterative factorial calculation (`n!`) using `unsigned long long` (safe up to `20!`)
- **Input Validation & Error Handling:** Prevents division/modulus by zero, negative square roots, negative factorials, and integer overflow warnings
- **Cross-Platform Terminal Handling:** Automatically uses `cls`/`clear` for screen clearing and a standard `getchar()` pause loop so it compiles and runs smoothly on Windows, Linux, and macOS
- **Clean Output:** Uses the `%g` format specifier to hide unnecessary trailing zeros

## How to Run

### Windows (Visual Studio / MSVC)
1. Open the project in Visual Studio or compile via Developer Command Prompt:
   ```cmd
   cl main.c /MT /Fe:calculator.exe
   ```
2. Run the executable:
   ```cmd
   calculator.exe
   ```
*(Alternatively, download the standalone `.exe` from the **Releases** section.)*

### Linux / macOS (GCC)
Compile with the `-lm` flag to link the math library:
```bash
gcc main.c -o calculator -lm
./calculator
```

## Menu Preview

```text
===== SIMPLE CALCULATOR =====
1. Addition (+)
2. Subtraction (-)
3. Multiplication (*)
4. Division (/)
5. Modulus (%)
6. Power (x^y)
7. Square Root (sqrt)
8. Cube Root (cbrt)
9. Absolute Value (|x|)
10. Percentage (%)
11. Factorial (n!)
0. Exit
Choose the type of your operation:
```

## Requirements

- Any standard C compiler (MSVC, GCC, Clang)
- Standard libraries: `<stdio.h>`, `<math.h>`, `<stdlib.h>`

## License

This project is open-source and available for learning and personal use.
