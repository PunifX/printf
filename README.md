*This project has been created as part of the 42 curriculum by yhanniou.*

# ft_Printf

## Description

ft_Printf is a C library that re-implements the libc `printf` function. It reads a format string, handles the supported conversions using variadic arguments, writes the result to standard output and returns the number of characters printed. The goal is to understand how variadic functions work and to use this library in future 1337 / 42 projects.

## Instructions

### Compilation

```
make        # builds libftprintf.a
make clean  # removes object files
make fclean # removes object files and libftprintf.a
make re     # rebuilds everything
```

### Usage

Include the header in your code and link the library:

```
#include "ft_printf.h"
```

```
cc -Wall -Wextra -Werror your_file.c libftprintf.a -o program_name
```

## Resources

### References

- General: https://42-cursus.gitbook.io/guide , https://42-cursus.gitbook.io/guide/1-rank-01/ft_printf , https://www.gnu.org/cgi-bin/estseek.cgi?phrase=printf&perpage=10&attr=&order=&clip=-1&navi=0 , https://pubs.opengroup.org/onlinepubs/009695399/functions/printf.html , https://www.geeksforgeeks.org/c/how-to-write-your-own-printf-in-c/ , https://www.reddit.com/r/learnprogramming/comments/c6ekxv/c_language_printf_function_u_d_i/ , https://linux.die.net/man/1/printf

- Variadic function: https://en.wikipedia.org/wiki/Variadic_function , https://www.geeksforgeeks.org/c/variadic-functions-in-c/ , https://en.cppreference.com/cpp/utility/variadic/va_list , https://en.cppreference.com/c/variadic/va_list

- Registers && va_list / va_args / va_start : https://refspecs.linuxfoundation.org/elf/x86_64-SysV-psABI.pdf / https://blog.holbertonschool.com/hack-virtual-memory-stack-registers-assembly-code/ / https://abdelhalimelbouaami.medium.com/unlocking-the-mystery-of-va-list-understanding-variable-arguments-in-c-a7b2323cf6d3

### Use of AI

AI was used only as a learning aid, under strict rules I gave it:

1. no code
2. no algorithms
3. no step-by-step instructions

For each concept, I asked it to explain in simple terms what it does, how it works, and which concepts I needed to understand before coding it.

AI was also used to help draft the README, including the function descriptions.

All the code was written by me. No AI-generated code was copied.

## Library description

`libftprintf.a` is built with `ar`, and every function is declared in `ft_printf.h`.

### ft_printf

```c
int ft_printf(const char *format, ...);
```

Writes the formatted output to standard output. Characters in `format` that are not part of a conversion are printed as they are. Each conversion is replaced by the next argument, read with `va_arg`. It returns the total number of characters printed.

### Supported conversions

| Conversion | Description |
|------------|-------------|
| `%c` | Prints a single character. |
| `%s` | Prints a string. |
| `%p` | Prints a pointer address in hexadecimal. |
| `%d` | Prints a signed decimal integer. |
| `%i` | Prints a signed integer in base 10. |
| `%u` | Prints an unsigned decimal integer. |
| `%x` | Prints an unsigned integer in lowercase hexadecimal. |
| `%X` | Prints an unsigned integer in uppercase hexadecimal. |
| `%%` | Prints a percent sign. |

### Implementation notes

- Arguments are handled with the `<stdarg.h>` macros: `va_start`, `va_arg`, `va_end`.
- All output goes through `write`.
- The return value is the number of characters written, like the original `printf`.