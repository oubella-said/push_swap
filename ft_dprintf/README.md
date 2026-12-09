*This project has been created as part of the 42 curriculum by mgougriz*

# ft_printf
> coding `printf` and discovering how variadic functions work.

## Description

`ft_printf` is my own implementation of the C standard `printf` function, written as a 42 curriculum project.

**Goal:** write a function that takes a format string and a variable number of arguments, converts them to text and writes them to the standard output, returning the number of characters printed.

**Language and rules:** C, compiled with `-Wall -Wextra -Werror`, following the 42 Norm. Allowed external functions: `malloc`, `free`, `write`, `va_start`, `va_arg`, `va_copy`, `va_end`.

**Output:** a static library, `libftprintf.a`.

### Supported conversions

| Specifier | Meaning | Type read with `va_arg` |
|-----------|---------|-------------------------|
| `%c` | a single character | `int` |
| `%s` | a string | `char *` |
| `%p` | a pointer address in hexadecimal | `void *` (cast to `unsigned long`) |
| `%d` / `%i` | signed decimal integer | `int` |
| `%u` | unsigned decimal integer | `unsigned int` |
| `%x` | unsigned hexadecimal, lowercase | `unsigned int` |
| `%X` | unsigned hexadecimal, uppercase | `unsigned int` |
| `%%` | a literal percent sign | none |

**Return value:** the number of characters written, or `-1` on error (null format, write failure, or an invalid format such as a lone `%` at the end).

## Instructions

### Compilation

* `make` - builds `libftprintf.a`
* `make clean` - removes object files
* `make fclean` - removes object files and `libftprintf.a`
* `make re` - `fclean` + `make`

### Using the library in another project

1. Copy `libftprintf.a` and `ft_printf.h` into your project.
2. Include the header:
```c
#include "ft_printf.h"
```
3. Compile and link:
```bash
cc -Wall -Wextra -Werror main.c libftprintf.a -o my_program
```

### Usage example

```c
#include "ft_printf.h"

int	main(void)
{
	int	len;
	int	n;

	n = 42;
	len = ft_printf("Char: %c | String: %s | Number: %d\n", 'A', "42 network", n);
	ft_printf("Unsigned: %u | Hex: %x | HEX: %X\n", 3000000000u, 255, 255);
	ft_printf("Pointer: %p | Percent: 100%%\n", &n);
	ft_printf("Printed %d characters on the first line\n", len);
	return (0);
}
```

Output:
```
Char: A | String: 42 network | Number: 42
Unsigned: 3000000000 | Hex: ff | HEX: FF
Pointer: 0x7ffd5c3a1b4c | Percent: 100%
Printed 42 characters on the first line
```

## Variadic functions

### What is a variadic function?

A variadic function accepts a variable number of arguments. In C it is declared with `...` after at least one named parameter:

```c
int	ft_printf(const char *format, ...);
```

The compiler does not know the number or the types of the extra arguments. The function itself must find out, and in `ft_printf` it is the format string that tells us (`%d` means "read an `int`").

### The `<stdarg.h>` macros

| Macro | Role |
|-------|------|
| `va_list` | the type of the object that remembers where we are in the argument list |
| `va_start(ap, last)` | initializes `ap` so it points to the first variable argument (`last` is the last named parameter) |
| `va_arg(ap, type)` | returns the current argument as `type` and moves `ap` to the next one |
| `va_copy(dst, src)` | makes an independent copy of a `va_list` |
| `va_end(ap)` | cleans up `ap` after use |

Typical usage:

```c
int	ft_printf(const char *format, ...)
{
	va_list	args;

	va_start(args, format);
	/* ... read arguments with va_arg(args, type) ... */
	va_end(args);
	return (count);
}
```

Rules:
* `va_start` must be called before any `va_arg`.
* Every `va_start` must be matched with a `va_end` in the same function.
* The number of `va_arg` calls must not exceed the number of arguments really passed, and the type must match the passed type, otherwise the behavior is undefined.

### Why `int`, `unsigned int` and `unsigned long` in `va_arg`?

`va_arg` needs the exact type, because it must know how many bytes to read.

* **`%c` uses `int`:** when a variadic function is called, the *default argument promotions* apply. `char` and `short` are promoted to `int`, and `float` is promoted to `double`. So a `char` is always received as an `int`, and `va_arg(args, char)` would be undefined behavior. We read an `int` and the helper writes it as one character.
* **`%d` / `%i` use `int`:** signed 32-bit integer.
* **`%u`, `%x`, `%X` use `unsigned int`:** the value must be treated as non-negative. For example `-1` printed with `%x` gives `ffffffff`, not `-1`.
* **`%p` uses `void *` cast to `unsigned long`:** a pointer is 8 bytes on a 64-bit system, while an `int` is 4 bytes. Reading it as `int` or `unsigned int` would cut the address in half. `unsigned long` is 8 bytes on 64-bit Linux (LP64) and 4 bytes on 32-bit systems, so it always has the same size as a pointer and can hold the full address.
* **`%s` uses `char *`:** the address of the string.

### 32-bit vs 64-bit: how arguments are passed

The difference comes from the calling convention (the ABI), and it changes what `va_list` really is.

**32-bit x86 (cdecl):**
* All arguments are pushed on the **stack**.
* `va_list` is simply a pointer (`char *`) to the next argument on the stack.
* `va_start` sets that pointer after the last named parameter, and `va_arg` just reads the value and adds its size to the pointer.
* `va_end` does nothing.

**64-bit x86-64 (System V, Linux/macOS):**
* The first **6 integer/pointer arguments** are passed in registers (`rdi`, `rsi`, `rdx`, `rcx`, `r8`, `r9`), floating point arguments in `xmm0`-`xmm7`, and the remaining ones on the stack.
* A variadic function cannot read registers one by one by index, so at its start the compiler copies the argument registers into a memory area called the **register save area**.
* `va_arg` must therefore know whether the next argument is still in the save area or already on the stack. This needs more information than a single pointer, so `va_list` is a structure.

### The structure of `va_list` on x86-64

```c
typedef struct __va_list_tag
{
	unsigned int	gp_offset;         /* offset in reg_save_area of the next integer register (0 to 48) */
	unsigned int	fp_offset;         /* offset of the next floating point register (48 to 176)        */
	void			*overflow_arg_area; /* address of the next argument passed on the stack              */
	void			*reg_save_area;     /* address of the saved copy of the argument registers           */
}	va_list[1];
```

* **`gp_offset`:** 6 integer registers x 8 bytes = 48. While `gp_offset < 48`, `va_arg` reads the integer argument at `reg_save_area + gp_offset` and adds 8. Once it reaches 48, all integer registers are used.
* **`fp_offset`:** same idea for the `xmm` registers (16 bytes each), starting at 48 and ending at 176.
* **`overflow_arg_area`:** when registers are exhausted, `va_arg` reads from the stack here and moves the pointer forward.
* **`reg_save_area`:** where the prologue stored the registers.
* **Why `va_list[1]` (an array of one struct)?** An array decays to a pointer when passed to a function, so a function that receives `va_list` works on the *same* structure as the caller. With a plain struct it would receive a copy.

Other platforms differ again (ARM64, Windows x64 use other layouts), which is why we only use the macros and never touch the structure directly.

### What does `va_end` do?

* On **32-bit x86** and on **x86-64 with GCC/Clang**, `va_end` expands to nothing (or to a compiler built-in that does nothing).
* The C standard still **requires** it, because on some implementations `va_start` may allocate resources or modify state that `va_end` must release or reset. Not calling it is undefined behavior, even if it appears to work on our machine.
* So we always call `va_end` before returning, including on the error path.

## Algorithm and data structure

**Algorithm: a single linear pass over the format string.**

1. Check the format before printing anything (`ft_check`): the pointer is not `NULL`, every `%` is followed by a valid specifier, and a lone `%` at the end is rejected. This way an invalid format returns `-1` without printing anything, like the original `printf`.
2. Initialize the argument list with `va_start`.
3. Walk through the string with an index `i`:
   * if the character is `%`, move to the next character and send it to `ft_which_conversions`, which reads the right type with `va_arg` and calls the matching print function;
   * otherwise write the character directly.
4. After each write, add the returned number of characters to a counter. If a write fails (`-1`), stop immediately.
5. Call `va_end` and return the counter (or `-1`).

**Why this algorithm:**
* It is **O(n)**: each character of the format is read once.
* It needs **no buffer and no `malloc`**: characters are written as soon as they are produced, so there are no memory leaks and no allocation failures to handle.
* Numbers are printed **recursively** (print the higher digits first, then the last one), which removes the need for a temporary array to reverse the digits. A single function `ft_putnbr_base` handles `%u`, `%x` and `%X`, only the base string changes (`"0123456789"`, `"0123456789abcdef"`, `"0123456789ABCDEF"`).
* The dispatcher is a simple `if / else if` chain: with only 8 specifiers it is clear and fast enough, and easy to extend with a new specifier.

**Data structure:** no custom structure is needed. The only state is the `va_list`, an index and a counter. A lookup table of function pointers could replace the `if` chain, but it would add complexity without benefit for 8 cases.

## Function by function

### `ft_printf(const char *format, ...)`
The main function. Validates the format, starts the `va_list`, loops over the string, accumulates the number of printed characters and returns it (or `-1` on error). It also tests `write(1, 0, 0)` to detect an unusable standard output.

### `ft_check(const char *s)`
Scans the format before any output. When it finds a `%`, it checks that the next character belongs to `"cspdiuxX%"` using `ft_is_in_set`, then skips it (so `%%` is handled as a pair). Returns `-1` for an invalid or incomplete conversion, otherwise `0`.

### `ft_is_in_set(const char *s, char c)`
Returns `1` if the character `c` is found in the string `s`, otherwise `0`. Since the loop stops at the terminator, `'\0'` is never found, which is what makes a trailing `%` invalid.

### `ft_which_conversions(char c, va_list args)`
The dispatcher. According to the specifier `c`, it extracts the argument with the right type from `args` and calls the matching print function. Returns the number of characters written, or `-1` for an unknown specifier.

### `ft_putchar(int c)`
Writes one character with `write` and returns `1` (or `-1` if `write` fails).

### `ft_putstr(char *s)`
Writes a string and returns its length. A `NULL` string prints `(null)`, like the original.

### `ft_putnbr(int n)`
Prints a signed integer. Handles negative numbers and `INT_MIN`, and returns the number of digits (plus the sign).

### `ft_putnbr_base(unsigned int n, char *base)`
Prints an unsigned number in the base given by the string `base` (length 10 or 16). Used for `%u`, `%x` and `%X`. Returns the number of characters written.

### `ft_putptr(unsigned long n, char *base)`
Prints a pointer as `0x` followed by the address in lowercase hexadecimal. A `NULL` pointer prints `(nil)`, like glibc. Returns the number of characters written.

## Makefile explained

```make
NAME = libftprintf.a
CC = cc
CFLAGS = -Wall -Wextra -Werror
SRC = ft_printf.c \
		ft_putchar.c \
		ft_putnbr_base.c \
		ft_putptr.c \
		ft_putnbr.c \
		ft_putstr.c \
		ft_strlen.c
OBJS = $(SRC:%.c=%.o)
AR = ar
ARFLAGS = rcs
HEADER = ft_printf.h

all: ${NAME}

${NAME}: $(OBJS)
	${AR} ${ARFLAGS} $(NAME) ${OBJS}

%.o: %.c $(HEADER)
	${CC} ${CFLAGS} -c $< -o $@

clean:
	rm -f $(OBJS)

fclean: clean
	rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re
.SECONDARY: $(OBJS)
```

### Variables

* **`NAME`:** the name of the final library, `libftprintf.a`.
* **`CC`:** the compiler used, `cc`.
* **`CFLAGS`:** the compilation flags required by the subject. `-Wall -Wextra -Werror` enable warnings and turn every warning into an error.
* **`SRC`:** the list of source files. The `\` at the end of a line continues the list on the next line.
* **`OBJS`:** the object files. `$(SRC:%.c=%.o)` is a substitution reference: it takes every name in `SRC` and replaces `.c` by `.o` (`ft_printf.c` becomes `ft_printf.o`).
* **`AR` and `ARFLAGS`:** the archiver and its options. `r` inserts the files into the archive (replacing older ones), `c` creates the archive without a warning if it does not exist, and `s` writes the symbol index (the same job as `ranlib`), which the linker needs to find the functions.
* **`HEADER`:** `ft_printf.h`, used as a dependency so a header change triggers a recompilation.

### Rules

* **`all`:** the default rule (the first one in the file). It builds `$(NAME)`.
* **`$(NAME): $(OBJS)`:** depends on every object file. Make first builds the missing or outdated `.o` files, then runs `ar rcs libftprintf.a *.o` to pack them into the static library. If no object file changed, the library is not rebuilt.
* **`%.o: %.c $(HEADER)`:** a pattern rule that tells Make how to build any `.o` from the `.c` with the same name.
  * `-c` compiles without linking.
  * `$<` is the first dependency (the `.c` file) and `$@` is the target (the `.o` file).
  * Since `$(HEADER)` is a dependency, modifying `ft_printf.h` recompiles all the files, which avoids using stale objects.
* **`clean`:** removes the object files (`rm -f` does not fail if they do not exist).
* **`fclean`:** runs `clean`, then removes `libftprintf.a`.
* **`re`:** runs `fclean` and then `all`, which forces a full rebuild.

### Special targets

* **`.PHONY: all clean fclean re`:** tells Make these names are commands, not files. Without it, a file named `clean` in the folder would make `make clean` say "nothing to be done".
* **`.SECONDARY: $(OBJS)`:** asks Make not to delete the object files it considers intermediate. This keeps them after the build so the next `make` does not recompile everything, and prevents unnecessary relinks.

### Behavior

* `make` builds the library, and running it again prints `make: Nothing to be done for 'all'.` (no relink).
* Editing one `.c` file recompiles only that file and rebuilds the archive.

## Technical choices

* **Static library:** built with `ar rcs`, so the project can be linked into other 42 projects.
* **Format validation before output:** an invalid format returns `-1` without printing, matching the original behavior for a trailing `%`.
* **No buffer, no allocation:** direct `write` calls keep the code simple and leak-free.
* **Error propagation:** every print function returns `-1` if `write` fails, and `ft_printf` stops at the first error.
* **Pointer-sized type for `%p`:** `unsigned long` guarantees the whole address is kept on 64-bit systems.

## Resources

### Documentation and references

* `man 3 stdarg` and `man 3 printf`
* *The C Programming Language*, Kernighan & Ritchie
* [cppreference.com](https://en.cppreference.com/) - `printf`, `<stdarg.h>`
* [System V AMD64 ABI](https://refspecs.linuxbase.org/elf/x86_64-abi-0.21.pdf) - the section on variadic functions and the `va_list` structure (register save area, `gp_offset`, `fp_offset`, `overflow_arg_area`)
* [GNU Make manual](https://www.gnu.org/software/make/manual/)
* 42 Norminette

### Tutorials and articles

* [Variadic Functions in C - TutorialsPoint](https://www.tutorialspoint.com/cprogramming/c_variadic_functions.htm) - syntax of variadic functions, the `<stdarg.h>` macros and simple examples

### Videos

* [Video 1](https://www.youtube.com/watch?v=smlmHQWSNUI) <short description>
* [Video 2](https://www.youtube.com/watch?v=01dcZi8lh9o) <short description>
* [Video 3](https://www.youtube.com/watch?v=GtVDTp826DE) <short description>

## Use of AI

AI was used as a learning and checking aid; it did not write the project for me.

* **Debugging:** finding and understanding bugs and edge cases in my code (for example the output of `"hello %"` before returning `-1`, invalid format strings, syntax mistakes), and testing my functions against the behavior of the original `printf`.
* **Concepts:** understanding how variadic functions work, how `va_list` is built on 32-bit and 64-bit systems, why `va_arg` needs `int`, `unsigned int` or `unsigned long`, and what `va_end` does.
* **Implementation:** I wrote all the functions myself.
Videos: replace <short description> with the real title or topic of each video, for example “va_list and variadic functions explained”. Don’t leave the placeholder in the final README.
ABI PDF: it is the System V x86-64 ABI, version 0.21, which is the source for the va_list structure I described in the 64-bit section. It’s worth keeping, since evaluators like seeing the original reference.
Check the README: if you use the ABI document to explain gp_offset and the other fields, you should be able to answer questions about it in your defense.