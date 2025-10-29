# Libft: Your Very Own C Library

## Project Summary

Libft is one of the first projects in the 42 curriculum. The goal is to reimplement a wide array of standard C library functions (libc) and create several useful utility functions.

This project is foundational, as it requires a deep understanding of C's basic data types, memory allocation, and pointers. The functions developed here serve as a core library (a libft.a static archive) that will be used and expanded upon in many subsequent school projects.

## Features

The project is divided into three main parts:

### Part 1: Libc Functions

Reimplementation of essential standard C library functions, all prefixed with ft_ (e.g., ft_strlen, ft_memcpy, ft_atoi). This section includes functions for:

    Character Handling: ft_isalpha, ft_isdigit, ft_isalnum, ft_isascii, ft_isprint, ft_toupper, ft_tolower.

    Memory Management: ft_memset, ft_bzero, ft_memcpy, ft_memmove, ft_calloc, ft_memchr, ft_memcmp.

    String Manipulation: ft_strlen, ft_strlcpy, ft_strlcat, ft_strchr, ft_strrchr, ft_strncmp, ft_strnstr, ft_strdup.

### Part 2: Additional Functions

A set of non-standard or custom utility functions, often crucial for later projects, including those that handle memory allocation (malloc):

    String Allocation: ft_substr, ft_strjoin, ft_strtrim, ft_split, ft_itoa, ft_strmapi.

    String Iteration: ft_striteri.

    File Descriptor Output: ft_putchar_fd, ft_putstr_fd, ft_putendl_fd, ft_putnbr_fd.

### Bonus Part: Linked Lists

Implementation of functions to manage a singly-linked list data structure (t_list). These functions allow for dynamic handling of complex data structures:

    List Creation & Manipulation: ft_lstnew, ft_lstadd_front, ft_lstadd_back, ft_lstsize, ft_lstlast.

    Node/List Deletion: ft_lstdelone, ft_lstclear.

    List Iteration: ft_lstiter, ft_lstmap.

## How to Compile

To compile the library, navigate to the project directory and use the included Makefile.
Command	Description
make or make all	Compiles the mandatory part and creates the static library libft.a.
make bonus	Compiles the mandatory and the bonus parts (linked list functions) and updates libft.a.
make clean	Removes all object files (.o).
make fclean	Removes all object files (.o) and the final library file (libft.a).
make re	Performs fclean followed by all (full re-compilation).

## Key Takeaways & Learned Skills

    Pointers and Memory: Gained a robust understanding of memory allocation (malloc, free) and pointer arithmetic, especially in functions like ft_memcpy, ft_memmove, and ft_split.

    Static Libraries: Learned how to create and use a static library (.a file) using the ar command and managing dependencies with a robust Makefile.

    String Handling: Deep dive into how strings are represented and manipulated in C.

    Code Standards (Norme): Adhered strictly to the 42 coding standard (Norme) for clean, readable, and maintainable code.
