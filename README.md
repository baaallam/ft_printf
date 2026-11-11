*This project has been created as part of the 42 curriculum by kbaaalla.*

# ft_printf

## Description

**ft_printf** is a 42 / 1337 Common Core project whose goal is to recode the `printf()` function from the C standard library. The result is a static library, `libftprintf.a`, that exposes one function:

```c
int ft_printf(const char *format, ...);
```

Like the original, it reads a format string, replaces each conversion specifier with the matching argument, writes the result to the standard output, and returns the number of characters printed. The buffer management of the original `printf()` is not implemented: output is written with `write`.

The project trains the following fundamentals:

- Variadic functions (`va_list`, `va_start`, `va_arg`, `va_copy`, `va_end`)
- Parsing a format string
- The `write` system call and its return value
- Signed and unsigned integers, and number bases (decimal and hexadecimal)
- Pointers and their representation as addresses
- Recursion
- Code organization under the Norm, static libraries and Makefiles

### Supported conversions

| Specifier | Output |
|---|---|
| `%c` | A single character |
| `%s` | A string |
| `%p` | A `void *` pointer in hexadecimal format |
| `%d` | A decimal (base 10) number |
| `%i` | An integer in base 10 |
| `%u` | An unsigned decimal (base 10) number |
| `%x` | A number in hexadecimal (base 16), lowercase |
| `%X` | A number in hexadecimal (base 16), uppercase |
| `%%` | A percent sign |

### Allowed functions

`malloc`, `free`, `write`, `va_start`, `va_arg`, `va_copy`, `va_end`.

## Instructions

### Compilation

The library is built with `cc` and the flags `-Wall -Wextra -Werror`, and archived with `ar` into `libftprintf.a` at the root of the repository.

```bash
make          # build libftprintf.a
make clean    # remove object files
make fclean   # remove object files and libftprintf.a
make re       # rebuild everything
```

The Makefile does not relink when nothing has changed.

### Usage

Include the header in your source file:

```c
#include "ft_printf.h"
```

Compile your program and link it with the library:

```bash
cc -Wall -Wextra -Werror main.c -L. -lftprintf -o program
./program
```

Adjust the `-I` and `-L` paths if the header or the library is in another directory.

### Testing

Each conversion should be compared against the original `printf()`, checking both the output and the return value. Useful cases:

- `%c`: normal characters, `0`
- `%s`: normal strings, empty string, `NULL`
- `%p`: normal pointers, `NULL`
- `%d` / `%i`: positive, negative, `0`, `INT_MIN`, `INT_MAX`
- `%u`: `0`, `UINT_MAX`, negative values read as unsigned
- `%x` / `%X`: `0`, large values, negative values read as unsigned
- `%%`: alone, repeated, mixed with other conversions
- Several conversions in the same format string, and text between them

Useful tools:

```bash
norminette                                                   # 42 coding standard
valgrind --leak-check=full --show-leak-kinds=all ./program   # leaks and invalid accesses
```

## Algorithm and data structure

> To be completed with my own design choices before the evaluation. The subject requires a detailed explanation and justification of the chosen algorithm and data structure. Answer these points in my own words:

- **How the format string is parsed:** how the string is walked, how `%` is detected, and what happens with the character after it.
- **How each conversion is dispatched:** the mechanism I chose to call the right function for each specifier, and why I chose it.
- **How variadic arguments are read:** which `va_` functions I use, in which order, and which type I pass to `va_arg` for each conversion.
- **How numbers are printed:** the method used to convert to base 10 and base 16 (recursion, buffer or other), why digits come out in the right order, and how `INT_MIN` and unsigned values are handled.
- **How the return value is counted:** how the number of printed characters is propagated, and what happens if `write` fails.
- **Data structure:** whether I use a struct, an array of function pointers or nothing, and why.
- **Complexity:** time and space cost of the main operations.

## Resources

### References

- [stdarg(3) man page](https://www.mankier.com/3/stdarg)
- [write(2) man page](https://linux.die.net/man/2/write)
- [printf(3) man page](https://man7.org/linux/man-pages/man3/printf.3.html)
- [GNU C Library manual: Variadic Functions](https://www.gnu.org/software/libc/manual/html_node/Variadic-Functions.html)
- [cppreference: variadic arguments](https://en.cppreference.com/w/c/variadic)
- [Beej's Guide to C Programming](https://beej.us/guide/bgc/html/)
- [GNU Make manual](https://www.gnu.org/software/make/manual/make.html)
- [Valgrind quick start](https://valgrind.org/docs/manual/quick-start.html)
- [Norminette](https://github.com/42School/norminette)

### AI usage

**What it was used for:**

- Understanding concepts: variadic functions, the `write` system call, signed and unsigned integers, number bases, pointers and recursion.
- Reviewing my reasoning and explaining why a piece of my code was wrong, with test cases that exposed the bug.
- Reviewing edge cases (`NULL`, `INT_MIN`, `0`, negative values read as unsigned).
- Building a learning checklist and a summary of the subject.

