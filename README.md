*This project has been created as part of the 42 curriculum by myapaten.*

# ft_printf

## Description
The **ft_printf** project is a recreation of the standard C library function `printf`. The primary goal of this project is to learn how to manage and use variadic arguments in C, as well as to practice structuring a program defensively and modularly. By building this function, developers gain a deeper understanding of string formatting, memory management, and output stream writing.

This minimal implementation handles the following conversion specifiers:
- `%c` - Prints a single character.
- `%s` - Prints a string.
- `%p` - Prints a `void *` pointer argument in hexadecimal format.
- `%d` / `%i` - Prints a base 10 integer.
- `%u` - Prints an unsigned base 10 integer.
- `%x` - Prints a number in base 16 (lowercase).
- `%X` - Prints a number in base 16 (uppercase).
- `%%` - Prints a percent sign.

## Instructions
### Compilation and Installation
To compile the library, you will need `make` and a standard C compiler (`cc` or `gcc` or `clang`). 
At the root of the repository, simply run:
```bash
make
```
This will compile the source files and generate a static library named `libftprintf.a`.

### Execution / Usage
To use the `ft_printf` function in your own projects, include the header file in your C source code:
```c
#include "ft_printf.h"

int main(void)
{
    ft_printf("Hello %s! Here is a number: %d\n", "world", 42);
    return (0);
}
```
Then, compile your source code alongside the compiled library:
```bash
cc my_program.c -L. -lftprintf -o my_program
# or
cc my_program.c libftprintf.a -o my_program
```

## Algorithm and Data Structure Justification

### Data Structures
The primary "data structure" used in this implementation is the `va_list` defined in `<stdarg.h>`. It is essential for handling an arbitrary number of variadic parameters natively in C. 
Instead of creating a complex `struct` to parse extensive formatting flags (since this version primarily tackles the specifiers themselves), the architecture utilizes a modular file structure. Each format specifier is managed by its own dedicated C file (e.g., `print_int.c`, `print_str.c`, `print_uhexa.c`), which keeps the state clean and makes the codebase highly scalable if bonus flags (like `-`, `+`, `0`, or field widths) are implemented later.

### Algorithm
The chosen algorithm is a linear, single-pass parser. `ft_printf` iterates through the format string one character at a time:
1. If the current character is **not** a `%`, it writes the character to the standard output and increments the total printed character count.
2. If it encounters a `%`, it examines the following character (the conversion specifier).
3. It delegates the processing to the appropriate helper function (e.g., `print_char` for `%c`, `print_uhexa` for `%x`), passing the `va_list` to fetch the corresponding argument.
4. Each helper function is responsible for formatting its respective data type, outputting it, and returning the number of bytes printed, which gets added to the total accumulated length.

This $O(N)$ algorithm (where $N$ is the length of the format string) ensures optimal performance. By using direct function dispatching and avoiding dynamic memory allocation (`malloc`) where possible, it prevents memory leaks and significantly reduces overhead.

## Resources
- **Documentation & Manuals:**
  - `man 3 printf` - Standard printf manual.
  - `man 3 stdarg` - Usage of variadic arguments.
- **AI Usage:** Artificial Intelligence (AI) was used strictly for debugging purposes (identifying edge cases, spotting syntax errors, and explaining specific compiler warnings) to ensure a robust and leak-free implementation without overriding the manual logic and learning objectives of the project.