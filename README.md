*This project has been created as part of the 42 curriculum by nunda-si.*

# ft_printf 🖨️

My own version of C's `printf`, built from scratch for the 42 curriculum.

## What is this?

`ft_printf` prints text to the screen, just like `printf`. You give it a message with special markers (like `%d`) and the values that should replace them:

```c
ft_printf("Hello, %s! You are a student of %d.\n", "Nuno", 42);
// Hello, Nuno! You are a student of 42.
```

It returns how many characters it printed (or `-1` if something went wrong), exactly like the original.

## What can it print?

| Marker | Prints | Example |
|--------|--------|---------|
| `%c` | one character | `c` |
| `%s` | a string | `Nunda-si` |
| `%d` / `%i` | a number | `-42` |
| `%u` | a positive number | `42` |
| `%x` | a number in hex (lowercase) | `ff` |
| `%X` | a number in hex (uppercase) | `FF` |
| `%p` | a memory address | `0x7ffd...` |
| `%%` | a percent sign | `%` |

## How does it work?

1. It reads your message one character at a time.
2. Normal characters are printed right away.
3. When it finds a `%`, it looks at the next letter to know what to print, and grabs the matching value from the list of arguments (using `<stdarg.h>`).
4. Every print function reports how many characters it wrote, and `ft_printf` adds them all up for the final result.

No `malloc`, no global variables, no buffer. Just a loop and a few small functions.

## How to use it

**1. Build the library**

```bash
make
```

This creates `libftprintf.a`. Other commands: `make clean`, `make fclean`, `make re`.

**2. Use it in your program**

```c
#include "ft_printf.h"

int main(void)
{
	ft_printf("Hello %s!\n", "world");
	return (0);
}
```

**3. Compile and run**

```bash
cc -Wall -Wextra -Werror main.c -L. -lftprintf -o test
./test
```

## Quick test: compare with the real printf

Each `ft_printf` is followed by the original `printf`. Both lines should look the same.

```c
#include <stdio.h>
#include "ft_printf.h"

int main(void)
{
	ft_printf("Character: %c\n", 'c');
	printf("Character: %c\n", 'c');

	ft_printf("String: %s\n", "Nunda-si");
	printf("String: %s\n", "Nunda-si");

	ft_printf("Integer: %i\n", -42);
	printf("Integer: %i\n", -42);

	ft_printf("Unsigned int: %u\n", 42);
	printf("Unsigned int: %u\n", 42);

	ft_printf("hex: %x\n", 255);
	printf("hex: %x\n", 255);

	ft_printf("HEX: %X\n", 255);
	printf("HEX: %X\n", 255);

	ft_printf("Pointer: %p\n", NULL);
	printf("Pointer: %p\n", NULL);

	ft_printf("Percent: %%\n");
	printf("Percent: %%\n");

	return (0);
}
```

**What you should see** (each line shows up twice, once from each function):

```
Character: c
String: Nunda-si
Integer: -42
Unsigned int: 42
hex: ff
HEX: FF
Pointer: (nil)
Percent: %
```

💡 `(nil)` is what Linux prints for a `NULL` pointer. Run the test directly in the terminal: if the output is redirected to a file, the original `printf` is buffered and its lines can show up out of order.

## Resources

**References**
- `man 3 printf`, `man 3 stdarg`, `man 2 write`

**Use of AI**
- AI was used as a peer-learning assistant to understand `<stdarg.h>`, review code and suggest edge cases. The code itself was written by me.
- Used for troubleshooting during testing and compilation.
