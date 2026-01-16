*This project has been created as part of the 42 curriculum by iazzouzi.*

# libft

## What is libft?

**libft** is the first C library project in the 42 curriculum.
The goal is to rebuild a solid set of **standard C utility functions** (string/memory handling, character checks, conversions, small I/O helpers) and package them into a static library: `libft.a`.

This library becomes the foundation for later projects (such as `ft_printf`, `get_next_line`, `push_swap`, ...): instead of rewriting the same utilities every time, you link against your own, well-tested implementations.

---

## Overview

Libft is where my journey into low-level programming truly began.

In this project, part of the 42 curriculum, I rebuilt essential C standard library functions from scratch. What seems simple on the surface—handling strings, memory, characters, and linked lists—quickly becomes a lesson in precision, patience, and discipline. Every function forces you to understand what really happens under the hood: how memory is allocated, how pointers move, and how small mistakes can break everything.

This library is not just about rewriting functions. It is about learning how to think like a C programmer. Each line of code follows strict rules (42 Norm), encouraging clean structure, clarity, and consistency. Through constant testing and debugging, the library gradually becomes stable, reliable, and reusable.

Libft is designed to be a foundation. It will be used in future 42 projects, carrying forward everything learned here—performance awareness, defensive programming, and respect for low-level details. More importantly, it represents a shift in mindset: from using tools to understanding how those tools are built.

This repository reflects that process. It shows mistakes corrected, logic refined, and a growing understanding of systems programming. Libft is not just a library; it is the first step toward mastering C and building robust software from the ground up.

---

## At a glance

- **Build:** `make`
- **Output:** `libft.a`
- **Clean objects:** `make clean`
- **Remove objects + library:** `make fclean`
- **Rebuild:** `make re`
- **Headers:** `libft.h`

---

## How to use

### 1) Build the library

```bash
make
```

This produces `libft.a` in the `libft/` directory.

### 2) Include and link in your project

From inside the `libft/` folder:

```bash
cc -Wall -Wextra -Werror main.c -L. -lft
```

Or from a parent project directory:

```bash
cc -Wall -Wextra -Werror main.c -Llibft -lft -Ilibft
```

In your source:

```c
#include "libft.h"
```

---

## Implemented functions

This `libft` contains the following functions (as declared in `libft.h` and built by the Makefile).

### Character checks

- `ft_isalpha`
- `ft_isdigit`
- `ft_isalnum`
- `ft_isascii`
- `ft_isprint`

### String length and search

- `ft_strlen`
- `ft_strchr`
- `ft_strrchr`
- `ft_strncmp`
- `ft_strnstr`

### Memory manipulation

- `ft_memset`
- `ft_bzero`
- `ft_memcpy`
- `ft_memmove`
- `ft_memchr`
- `ft_memcmp`

### Safe copy / concatenation

- `ft_strlcpy`
- `ft_strlcat`

### Case conversion

- `ft_toupper`
- `ft_tolower`

### Conversions

- `ft_atoi`
- `ft_itoa`

### Allocation / duplication

- `ft_calloc`
- `ft_strdup`

### String building

- `ft_substr`
- `ft_strjoin`
- `ft_strtrim`
- `ft_split`

### Functional helpers

- `ft_strmapi`
- `ft_striteri`

### File descriptor output

- `ft_putchar_fd`
- `ft_putstr_fd`
- `ft_putendl_fd`
- `ft_putnbr_fd`

---

## Notes

- Unless specified otherwise by the subject, functions follow the behavior of their standard counterparts (including edge cases).
- Allocation-returning functions return `NULL` on allocation failure.
- All code is written in C and compiled into a static archive (`ar rcs`).

---

## Example

```c
#include "libft.h"

int main(void)
{
	char *s = ft_strtrim("\t\n  42  \n", " \n\t");
	if (!s)
		return (1);
	ft_putendl_fd(s, 1);
	free(s);
	return (0);
}
```

Build (from `libft/`):

```bash
cc -Wall -Wextra -Werror main.c -L. -lft && ./a.out
```
