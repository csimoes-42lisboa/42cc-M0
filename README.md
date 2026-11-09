*This project has been created as part of the 42 curriculum by csimoes.*

## Description
**Libft** is the first project at the 42 school. Its primary goal is to recode a set of C standard library functions (`libc`), code additional functions and linked list manipulations, creating a static library (`libft.a`) that can be used as a tool for upcoming Common Core projects.

## Instructions
### Compilation
To compile the library, use the Makefile that is at the root of the repository:
- `make`: Compiles the source files and generates `libft.a`.
- `make clean`: Removes all object (`.o`) files.
- `make fclean`: Removes object files and the compiled `libft.a` archive.
- `make re`: Cleans the repository and recompiles everything from scratch.

### Usage
Include the header file in your C source code:
```c
#include "libft.h"
```
Compile your program by linking the static library:
```bash
cc -Wall -Wextra -Werror main.c libft.a
```

## Resources
- Linux manual pages (`man 3`).
- 42 Norm and subject guidelines.
- Peer discussions and campus code reviews.

### AI Usage
AI was used as a collaborative mentor to support the development process, specifically for:
* Understanding memory management, pointer logic, and debugging edge cases.
* Implementing advanced function pointer logic and wrappers.
* Structuring build rules within the `Makefile` and organizing this documentation.

All code was written, reviewed, and fully verified by the student.

## Detailed Description of the Library
The library have the following functions:

### 1. Libc Functions
- `ft_isalpha`, `ft_isdigit`, `ft_isalnum`, `ft_isascii`, `ft_isprint`: Character checks.
- `ft_strlen`: Calculates string length.
- `ft_memset`, `ft_bzero`, `ft_memcpy`, `ft_memmove`: Memory block manipulation and filling.
- `ft_strlcpy`, `ft_strlcat`: Safe string copying and concatenation.
- `ft_toupper`, `ft_tolower`: Character case conversion.
- `ft_strchr`, `ft_strrchr`: Character location in strings.
- `ft_strncmp`: Compares two strings up to n bytes.
- `ft_memchr`, `ft_memcmp`: Memory search and comparison.
- `ft_strnstr`: Locates a substring in a string.
- `ft_atoi`: Converts a string to an integer.
- `ft_calloc`: Allocates dynamic memory and fill it wit zeros.
- `ft_strdup`: Duplicates a string using malloc.

### 2. Additional Functions
- `ft_substr`: Extracts a substring from a string.
- `ft_strjoin`: Concatenates two strings into a new string.
- `ft_strtrim`: Trims specified characters from both ends of a string.
- `ft_split`: Splits a string using a delimiter into an array of strings.
- `ft_itoa`: Converts an integer into a string.
- `ft_strmapi`, `ft_striteri`: Applies a function to string characters.
- `ft_putchar_fd`, `ft_putstr_fd`, `ft_putendl_fd`, `ft_putnbr_fd`: Output functions to a file descriptor.

### 3. List Functions (Mandatory Core)
- `ft_lstnew`: Creates a new list node.
- `ft_lstadd_front`, `ft_lstadd_back`: Adds a node to the front or back of a list.
- `ft_lstsize`: Counts the number of nodes in a list.
- `ft_lstlast`: Retrieves the last node of a list.
- `ft_lstdelone`, `ft_lstclear`: Safely frees node memory.
- `ft_lstiter`: Iterates through a list applying a function to each node's content.
- `ft_lstmap`: Transforms a list into a new one using a function.