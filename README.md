
*This project has been created as part of the 42 curriculum by pschmunk*

## Description

**ft_printf** is a project from the 42 curriculum that consists of recreating the behavior of the standard C `printf()` function.

The goal is to develop a custom formatted output function called `ft_printf()` that handles different data types and formatting specifiers.

Unlike the original `printf()`, which belongs to the standard C library, this implementation is developed from scratch using low-level output functions such as `write()`.

The project focuses on understanding variadic functions, format strings, argument handling, and formatted output in C.

The resulting library can be used as a replacement for the standard `printf()` in other C projects.

## Features

The implementation supports the following conversion specifiers:

| Specifier | Description |
|---|---|
| `%c` | Prints a single character. |
| `%s` | Prints a string. |
| `%p` | Prints a pointer address in hexadecimal format. |
| `%d` | Prints a decimal integer. |
| `%i` | Prints an integer. |
| `%u` | Prints an unsigned decimal integer. |
| `%x` | Prints an unsigned integer in lowercase hexadecimal. |
| `%X` | Prints an unsigned integer in uppercase hexadecimal. |
| `%%` | Prints a literal percent sign. |

The function returns the total number of characters printed, following the behavior of the original `printf()`.

## Instructions

### Requirements

- A C compiler (GCC or Clang).
- GNU Make.
- A Unix-like environment (Linux or macOS).

### Compilation

Clone the repository:

```bash
git clone https://github.com/PhillyMilly/42_printf.git ft_printf
cd ft_printf
```

### Makefile Rules

| Command | Description |
|---|---|
| `make` | Compiles the library. |
| `make all` | Compiles the library. |
| `make clean` | Removes object files (`.o`). |
| `make fclean` | Removes object files and the library. |
| `make re` | Rebuilds the library from scratch. |

### Using the Library

To use `ft_printf()` in another C project, include the header file and link the compiled library.

Example:

```c
#include "ft_printf.h"

int main(void)
{
    int count;

    count = ft_printf("Hello, %s! Number: %d\n", "42", 42);

    ft_printf("Characters printed: %d\n", count);

    return (0);
}
```

## Technical Choices

- **C language:** Provides direct control over memory and low-level operations.
- **Variadic functions:** Allow the function to accept a variable number of arguments.
- **`write()`:** Used for output instead of relying on the standard `printf()` implementation.
- **Helper functions:** Each conversion is handled independently to keep the implementation modular.
- **Static library:** The compiled function is packaged into `libftprintf.a` for reuse in other projects.

## Resources

### Documentation

- [C Reference - cppreference](https://en.cppreference.com/w/c)
- [42 School](https://42.fr/)

## Project Structure

The project is organized into source files, a header file, and a Makefile.

```text
ft_printf/
├── ft_printf.c
├── ft_printf_utils.c
├── ft_printf.h
├── Makefile
└── README.md
```

The source files contain the main formatting function and its conversion helpers, `ft_printf.h` contains the function declarations, and the Makefile handles compilation and library generation.
