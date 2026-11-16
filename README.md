*This project has been created as part of the 42 curriculum by kbaaalla.*

# ft_printf

## Description

**ft_printf** recodes the `printf()` function of the C standard library. The result is a static library, `libftprintf.a`, with one function:

```c
int ft_printf(const char *format, ...);
```

It reads a format string, replaces each conversion with the matching argument, writes the result to standard output with `write`, and returns the number of characters printed. The buffer management of the original `printf()` is not implemented.

### Supported conversions

| Specifier | Output |
|---|---|
| `%c` | A single character |
| `%s` | A string (`(null)` if the pointer is `NULL`) |
| `%p` | A pointer in hexadecimal with `0x` (`(nil)` if `NULL`) |
| `%d` | A signed decimal number |
| `%i` | A signed integer in base 10 |
| `%u` | An unsigned decimal number |
| `%x` | A number in hexadecimal, lowercase |
| `%X` | A number in hexadecimal, uppercase |
| `%%` | A percent sign |

### Project files

| File | Content |
|---|---|
| `ft_printf.c` | `ft_printf` (walks the format string) and `checker` (picks the function for one conversion) |
| `ft_putchar.c` | Prints one character |
| `ft_putstr.c` | Prints a string, handles `NULL` |
| `ft_putnbr.c` | Prints a signed integer (`%d`, `%i`) |
| `ft_print_unsigned.c` | Prints an unsigned integer (`%u`) |
| `ft_puthex.c` | Prints a number in base 16 (`%x`, `%X`, and `%p`) |
| `ft_putptr.c` | Prints a pointer (`%p`) |
| `ft_printf.h` | Header with the prototypes |
| `Makefile` | Builds `libftprintf.a` |

## Instructions

### Compilation

The library is built with `cc -Wall -Wextra -Werror` and archived with `ar` into `libftprintf.a`.

```bash
make          # build libftprintf.a
make clean    # remove object files
make fclean   # remove object files and libftprintf.a
make re       # rebuild everything
```

### Usage

Build the library, then write a program that uses it (for example `main.c`):

```c
#include "ft_printf.h"

int main(void)
{
	ft_printf("Hello %s, you are %d years old\n", "Sara", 20);
	return (0);
}
```

Compile and run:

```bash
cc main.c -I. -L. -lftprintf -o program
./program
```

- `-I.` looks for `ft_printf.h` in the current folder
- `-L.` looks for the library in the current folder
- `-lftprintf` links `libftprintf.a`

### Testing

Each conversion was compared with the original `printf()`, checking the output and the return value. Cases tested:

- `%c`: normal characters, `0`
- `%s`: normal string, empty string, `NULL`
- `%p`: a normal pointer, `NULL`
- `%d` / `%i`: `0`, positive, negative, `INT_MIN`, `INT_MAX`
- `%u`: `0`, `UINT_MAX`, negative values read as unsigned
- `%x` / `%X`: `0`, large values, negative values read as unsigned
- `%%`: alone, repeated, mixed with other conversions
- Several conversions in one format string, with text between them

Useful tools:

```bash
norminette
valgrind --leak-check=full ./program
```

## Algorithm

**Parsing.** `ft_printf` walks the format string one character at a time. A character that is not `%` is printed directly. A `%` followed by another character sends that character to `checker`, and both are skipped. If `%` is the last character, the function returns `-1`. An unknown letter after `%` is printed as it is.

**Dispatching.** `checker` uses an `if / else if` chain to call the function that matches the conversion letter. There are only nine conversions, so the chain is simple and fits the Norm limit of 25 lines per function.

**Arguments.** `ft_printf` calls `va_start` once and `va_end` once. The type given to `va_arg` matches what the caller passes: `int` for `%c`, `%d` and `%i`, `char *` for `%s`, `unsigned int` for `%u`, `%x` and `%X`, and `void *` for `%p`. `ft_putptr` converts the pointer to an `unsigned long` before printing it in hexadecimal.

**Numbers.** Digits are computed from last to first but must be printed first to last. Each number function calls itself on the number divided by the base *before* printing its own last digit, so the leading digits come out first. Signed numbers are stored in a `long` before the sign is removed, so `INT_MIN` works without overflow. `%x` and `%X` use the same function, which takes the conversion letter to choose lowercase or uppercase digits.

**Return value.** Each print function returns the number of characters it wrote, and the recursive ones add the count of the recursive call. `checker` returns the count for one conversion, and `ft_printf` adds everything into one total.


## Resources

- [stdarg(3) man page](https://www.mankier.com/3/stdarg)
- [write(2) man page](https://linux.die.net/man/2/write)
- [printf(3) man page](https://man7.org/linux/man-pages/man3/printf.3.html)
- [GNU C Library manual: Variadic Functions](https://www.gnu.org/software/libc/manual/html_node/Variadic-Functions.html)
- [cppreference: variadic arguments](https://en.cppreference.com/w/c/variadic)
- [GNU Make manual](https://www.gnu.org/software/make/manual/make.html)
- [Valgrind quick start](https://valgrind.org/docs/manual/quick-start.html)
- [Norminette](https://github.com/42School/norminette)

### AI usage

AI was used as a learning aid.

- **Concepts:** variadic functions and `va_list`, the `write` system call, signed and unsigned integers, number bases, recursion. Applied in `ft_printf.c`, `ft_putnbr.c`, `ft_print_unsigned.c` and `ft_puthex.c`.
- **Edge cases and review:** `NULL` for `%s` and `%p`, `INT_MIN`, `0`, and negative values read as unsigned. Applied in `ft_putstr.c`, `ft_putptr.c` and `ft_putnbr.c`.