*This project has been created as part of the 42 curriculum by damuniz.*

# Libft — Custom C Standard Library

## Description

**Libft** serves as the foundational project of the 42 Common Core curriculum. Its core objective is to build a standalone static library (`libft.a`) written in C, replicating key functions from the standard C library alongside custom-built utility routines for future coursework.

Because access to standard library functions is strictly limited in subsequent 42 assignments, implementing these primitives from scratch provides a deep understanding of low-level software mechanics: byte-level memory addressing, null-terminated character buffers, unsigned integer overflow boundaries, and explicit heap memory management.

The library is structured into three mandatory sections:

- **Libc Re-implementations:** Drop-in equivalents of standard `<ctype.h>`, `<string.h>`, and `<stdlib.h>` functions, prefixed with `ft_`.
- **Additional Helpers:** Standalone string manipulation and file-descriptor writing utilities not provided by standard libc (such as `ft_split` and `ft_itoa`).
- **Linked List Operations:** A generic singly linked list data structure (`t_list`) accompanied by functions for node creation, traversal, mutation, and cleanup.

---

## Instructions

### System Requirements

Ensure the following tools are installed on your system before building:

- A C compiler (`cc`)
- GNU `make`
- `ar` (static library archiver, pre-installed on Linux and macOS)

### Compilation Rules

Execute the `Makefile` commands from the repository root:

| Command       | Description                                                            |
|---------------|------------------------------------------------------------------------|
| `make`        | Compiles all C source files and packages them into `libft.a`           |
| `make clean`  | Removes generated object files (`.o`)                                  |
| `make fclean` | Removes object files (`.o`) and the compiled `libft.a` archive         |
| `make re`     | Cleans all build artifacts (`fclean`) and recompiles from scratch      |

All source files are compiled with the `-Wall -Wextra -Werror` flags. Dependency tracking ensures that invoking `make` repeatedly without code modifications does not trigger redundant recompilation or relinking.

### Usage in External Projects

To integrate `libft.a` into your own C code, include the header file `"libft.h"` and link the archive during compilation:

```c
#include "libft.h"

int	main(void)
{
	char	*str;

	str = ft_itoa(-42);
	ft_putendl_fd(str, 1);
	free(str);
	return (0);
}
```

Build and run the example:

```sh
make
cc -Wall -Wextra -Werror main.c -I. -L. -lft -o program
./program
```

- `-I.` adds the current directory to the header search path for `libft.h`.
- `-L.` adds the current directory to the linker search path for `libft.a`.
- `-lft` links the binary against `libft.a`.

---

## Library Architecture & Reference

### 1. Libc Re-implementations

#### Character Classification & Case Mapping (`<ctype.h>`)

| Function     | Behavior                                                               |
|--------------|------------------------------------------------------------------------|
| `ft_isalpha` | Returns non-zero if `c` is an alphabetic character (`A–Z` or `a–z`)    |
| `ft_isdigit` | Returns non-zero if `c` is a numeric digit (`'0'–'9'`)                 |
| `ft_isalnum` | Returns non-zero if `c` is either alphabetic or numeric                |
| `ft_isascii` | Returns non-zero if `c` fits within the standard ASCII range (`0–127`) |
| `ft_isprint` | Returns non-zero if `c` is a printable ASCII character (`32–126`)      |
| `ft_toupper` | Converts lowercase letters to uppercase; returns other inputs unchanged|
| `ft_tolower` | Converts uppercase letters to lowercase; returns other inputs unchanged|

#### Raw Memory Management (`<string.h>`, `<stdlib.h>`)

| Function     | Behavior                                                               |
|--------------|------------------------------------------------------------------------|
| `ft_memset`  | Writes `n` bytes of a constant byte value into a memory buffer         |
| `ft_bzero`   | Fills `n` bytes of a memory buffer with zero bytes (`'\0'`)            |
| `ft_memcpy`  | Copies `n` bytes from `src` to `dst` (for non-overlapping regions)     |
| `ft_memmove` | Copies `n` bytes safely even when `src` and `dst` overlap in memory    |
| `ft_memchr`  | Searches the first `n` bytes of a buffer for a target byte             |
| `ft_memcmp`  | Compares `n` bytes between two memory buffers                          |
| `ft_calloc`  | Allocates zero-initialized heap memory for an array with overflow checks|

#### String Operations & Conversion (`<string.h>`, `<stdlib.h>`)

| Function     | Behavior                                                               |
|--------------|------------------------------------------------------------------------|
| `ft_strlen`  | Calculates string length excluding the terminating `'\0'` byte         |
| `ft_strlcpy` | Copies up to `size - 1` characters, always null-terminating the result |
| `ft_strlcat` | Appends `src` to `dst` within a bounded buffer of `size` bytes         |
| `ft_strchr`  | Finds the first occurrence of a character (including `'\0'`)           |
| `ft_strrchr` | Finds the last occurrence of a character in a string                   |
| `ft_strncmp` | Compares up to `n` characters of two null-terminated strings           |
| `ft_strnstr` | Locates a substring within the first `len` characters of a string      |
| `ft_strdup`  | Duplicates a string into newly allocated heap memory                   |
| `ft_atoi`    | Parses whitespace, an optional sign, and digits into an `int`          |

### 2. Additional Helpers

| Function        | Behavior                                                              |
|-----------------|-----------------------------------------------------------------------|
| `ft_substr`     | Allocates a substring from `s` starting at `start` with max size `len`|
| `ft_strjoin`    | Allocates a new string resulting from joining `s1` and `s2`           |
| `ft_strtrim`    | Returns a copy of `s1` with leading/trailing `set` characters removed |
| `ft_split`      | Splits string `s` by delimiter `c` into a `NULL`-terminated array     |
| `ft_itoa`       | Converts a signed `int` (including `INT_MIN`) into a heap string      |
| `ft_strmapi`    | Creates a new string by applying `f(index, char)` to each element     |
| `ft_striteri`   | Modifies a string in place by passing `(index, &char)` to `f`         |
| `ft_putchar_fd` | Writes a single character to file descriptor `fd`                     |
| `ft_putstr_fd`  | Writes a string to file descriptor `fd`                               |
| `ft_putendl_fd` | Writes a string followed by a newline to file descriptor `fd`         |
| `ft_putnbr_fd`  | Writes an integer to file descriptor `fd` recursively without `malloc`|

### 3. Linked List Operations

Each node in the list is defined via `t_list` in `libft.h`:

```c
typedef struct s_list
{
	void			*content;
	struct s_list	*next;
}	t_list;
```

Storing `content` as a `void *` makes the structure type-agnostic. Functions that transform or deallocate node payloads accept caller-supplied callbacks (`f` or `del`) to handle the underlying data type safely.

| Function          | Behavior                                                            |
|-------------------|---------------------------------------------------------------------|
| `ft_lstnew`       | Allocates a new node initialized with `content` and `next = NULL`   |
| `ft_lstadd_front` | Inserts a node at the start of the linked list                      |
| `ft_lstadd_back`  | Appends a node to the end of the linked list                        |
| `ft_lstsize`      | Counts the total number of nodes in the list                        |
| `ft_lstlast`      | Returns a pointer to the last node in the list                      |
| `ft_lstdelone`    | Frees a node's payload with `del` and deallocates the node itself   |
| `ft_lstclear`     | Deletes all nodes in a list and sets the head pointer to `NULL`     |
| `ft_lstiter`      | Applies callback `f` to the `content` pointer of every node         |
| `ft_lstmap`       | Creates a transformed copy of a list via `f` (frees all on failure) |

### Design & Implementation Details

- **42 Norm Adherence:** Every library function is isolated in its own `.c` source file, while internal auxiliary functions (such as word counters in `ft_split.c`) are declared `static`.
- **Unsigned Byte Access:** Memory functions cast pointers to `unsigned char *` so byte comparisons and copies behave reliably for values above `127`.
- **Integer Overflow Prevention in `ft_calloc`:** Checks `size > SIZE_MAX / nmemb` prior to multiplication to avoid silent `size_t` wrap-around bugs.
- **Reverse Copy Direction in `ft_memmove`:** Copies bytes from right to left whenever `dst > src` so overlapping regions are never overwritten before being read.
- **Safe `INT_MIN` Conversion:** `ft_itoa` and `ft_putnbr_fd` cast numbers to `long` before negating, avoiding signed overflow when handling `-2147483648`.
- **Pointer-to-Pointer Head Updates:** Functions that can modify the first node (`ft_lstadd_front`, `ft_lstadd_back`, `ft_lstclear`) take `t_list **` so changes persist in the caller's scope.
- **Single-Target Compilation:** The default `all` target compiles all three modules—including linked-list functions—to comply with the mandatory project specification.

---

## Resources

### References & Documentation

- **Linux Man Pages (Section 3)** — Standard C library specifications (`man 3 strlen`, `man 3 memmove`, etc.): <https://man7.org/linux/man-pages/>
- **cppreference C Reference** — Language and standard header documentation: <https://en.cppreference.com/w/c>
- **The C Programming Language (2nd Edition)** — Brian W. Kernighan & Dennis M. Ritchie
- **strlcpy and strlcat — consistent, safe, string copy and concatenation** — Todd C. Miller & Theo de Raadt (USENIX 1999): <https://www.usenix.org/legacy/event/usenix99/full_papers/millert/millert.pdf>
- **GNU Make Documentation** — Makefile syntax, rules, and build automation: <https://www.gnu.org/software/make/manual/>
- **Valgrind Documentation** — Memory leak and invalid access verification: <https://valgrind.org/docs/manual/>

### Use of AI

AI (Claude) was used during the project strictly as a learning aid and verification assistant:

- **Concept Breakdown:** Clarifying low-level behaviors such as pointer-to-pointer indirection in linked lists, overlapping buffer copies in `memmove`, and `size_t` overflow checks in `calloc`.
- **Local Testing:** Assisting in writing standalone test scripts (not included in the repository) to validate outputs against standard libc functions and check for memory leaks with Valgrind.
- **Requirement Verification:** Reviewing file names, function prototypes, and `Makefile` rules against the 42 subject constraints.
- **Documentation:** Helping draft and structure this `README.md` file.

All C source code and the `Makefile` were written and debugged independently by the author.