*This project has been created as part of the 42 curriculum by mudouch.*

# ft_printf

## Description

The goal of this project is to recreate the standard C `printf()` function. It helps me learn how to use variadic functions, parse strings and format different types of data.

The function prints formatted text to standard output and returns the number of characters printed, or `-1` on a write error.

### Mandatory part

| Conversion | Description |
| --- | --- |
| `%c` | Character |
| `%s` | String |
| `%p` | Pointer address |
| `%d`, `%i` | Signed integer |
| `%u` | Unsigned integer |
| `%x`, `%X` | Lowercase and uppercase hexadecimal |
| `%%` | Percent sign |

### Bonus part

The bonus handles width, precision (`.`), left alignment (`-`), zero padding (`0`), hexadecimal prefixes (`#`), positive signs (`+`) and the space flag.

## Instructions

Compile the library:

```sh
make
```

The library `libftprintf.a` is created in the root of the project. The bonus is included in the same implementation and can also be built with `make bonus`.

Create a `main.c` file to test the function:

```c
#include "ft_printf.h"

int main(void)
{
    ft_printf(1, "Hello %s!\n", "42");        // stdout
	ft_printf(2, "Error: %s\n", "oops");      // stderr
    return (0);
}
```

Compile and run:

```sh
cc -Wall -Wextra -Werror main.c libftprintf.a -o test_printf
./test_printf
```

Other Makefile commands:

- `make clean`: remove object files.
- `make fclean`: remove object files and the library.
- `make re`: rebuild the library.

## Algorithm and data structure

I use a structure called `t_list` to store the flags, width, precision and conversion type. This keeps the format information together and makes it easier to handle combinations of flags.

The function reads the format string from left to right. Normal characters are printed directly. When it finds `%`, it resets the structure, reads the flags, width and precision, and selects the correct conversion function.

I use `va_start`, `va_arg` and `va_end` to handle the variable number of arguments. Numbers are printed using recursion and division by their base (10 or 16). The number of digits, sign and prefix are used to calculate padding before printing. Precision and flag priority are handled before or during conversion.

I chose this approach to separate parsing from printing and to keep the code easier to read, test and modify. The implementation uses `write()` directly, without dynamic memory allocation or the original printf buffer management.

## Resources

- [printf(3) manual](https://man7.org/linux/man-pages/man3/printf.3.html)
- [stdarg(3) manual](https://man7.org/linux/man-pages/man3/stdarg.3.html)
- [write(2) manual](https://man7.org/linux/man-pages/man2/write.2.html)
- [My notion](https://app.notion.com/p/Printf-41920cf059c8805eba39e957d1ce91ff?source=copy_link)

### AI usage

I used ChatGPT to understand variadic functions, bonus flags and their priority, review my code, prepare tests.
