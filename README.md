# _printf

A custom implementation of the C standard library function `printf`, written as part of the Holberton School low-level programming curriculum.

`_printf` writes formatted output to standard output using only the `write` system call and variadic arguments (`stdarg.h`).

## Prototype

```c
int _printf(const char *format, ...);
```

## Return value

- The number of characters printed (excluding the terminating null byte).
- `-1` if `format` is `NULL`, or if the format string ends with a lone `%`.

## Supported conversion specifiers

| Specifier | Description               | Example                   | Output  |
|-----------|---------------------------|---------------------------|---------|
| `%c`      | Prints a single character | `_printf("%c", 'H');`     | `H`     |
| `%s`      | Prints a string           | `_printf("%s", "Hello");` | `Hello` |
| `%%`      | Prints a literal percent  | `_printf("100%%");`       | `100%`  |
| `%d`      | Prints a signed integer   | `_printf("%d", -42);`     | `-42`   |
| `%i`      | Prints a signed integer   | `_printf("%i", 2026);`    | `2026`  |

### Edge cases handled

- `%s` with a `NULL` pointer prints `(null)`.
- `%d` / `%i` handle `INT_MIN` (`-2147483648`) without overflow.
- An unknown specifier (for example `%r`) is printed as-is: `%r`.

## File structure

| File                | Description                                               |
|---------------------|-----------------------------------------------------------|
| `main.h`            | Header file: includes and all function prototypes         |
| `_printf.c`         | `_printf` main loop and `handle_specifier` dispatcher     |
| `print_functions.c` | `_putchar`, `print_char`, `print_string`, `print_percent` |
| `print_numbers.c`   | `print_int` and the recursive `print_number` helper       |

## Compilation

All files are compiled on Ubuntu 20.04 LTS with gcc, using:

```sh
gcc -Wall -Werror -Wextra -pedantic -std=gnu89 -Wno-format *.c
```

## Usage example

```c
#include "main.h"

int main(void)
{
	int len;

	len = _printf("Hello, %s! Score: %d%c\n", "Holberton", 98, '%');
	_printf("Length: %i\n", len);
	_printf("Negative: %d\n", -2147483647 - 1);
	return (0);
}
```

Output:

```
Hello, Holberton! Score: 98%
Length: 29
Negative: -2147483648
```

## Coding style

The code follows the [Betty](https://github.com/hs-hq/Betty) style and documentation guidelines.

## Author

- **Fahad Alshehri** – [lwwa8](https://github.com/lwwa8)
