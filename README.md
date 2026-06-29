_This project has been created as part of the 42 curriculum by lde-paul._

# Libft

## Description

Libft is a custom C library that reimplements a set of standard libc
functions and adds utility functions for string allocation, file descriptor
output, integer conversion, string splitting, and singly linked list handling.

The goal is to build a reusable foundation for future 42 projects while
matching the expected behavior of the original functions described in the
manual pages and the Libft subject.

## Instructions

To build the library:

```sh
make
```

This creates `libft.a`.

Available Makefile rules:

- `make`: builds `libft.a`
- `make all`: builds `libft.a`
- `make clean`: removes object files
- `make fclean`: removes object files and `libft.a`
- `make re`: rebuilds the library from scratch

## Library Contents

Libc reimplementations:

- Character checks: `ft_isalpha`, `ft_isdigit`, `ft_isalnum`, `ft_isascii`,
  `ft_isprint`
- Character conversion: `ft_toupper`, `ft_tolower`
- Memory functions: `ft_memset`, `ft_bzero`, `ft_memcpy`, `ft_memmove`,
  `ft_memchr`, `ft_memcmp`, `ft_calloc`
- String functions: `ft_strlen`, `ft_strlcpy`, `ft_strlcat`, `ft_strchr`,
  `ft_strrchr`, `ft_strncmp`, `ft_strnstr`, `ft_strdup`
- Conversion: `ft_atoi`

Additional functions:

- `ft_substr`, `ft_strjoin`, `ft_strtrim`, `ft_split`, `ft_itoa`
- `ft_strmapi`, `ft_striteri`
- `ft_putchar_fd`, `ft_putstr_fd`, `ft_putendl_fd`, `ft_putnbr_fd`

Linked list functions:

- `ft_lstnew`, `ft_lstadd_front`, `ft_lstsize`, `ft_lstlast`,
  `ft_lstadd_back`, `ft_lstdelone`, `ft_lstclear`, `ft_lstiter`,
  `ft_lstmap`

## Resources

- `man 3` pages for libc behavior
- 42 Libft subject PDF
- BSD documentation for `strlcpy` and `strlcat`

AI was used to review the implementation against the subject, identify edge
cases, and run local validation checks. The function implementations remain
plain C source files following the project requirements.
