*This project has been created as part of the 42 curriculum by emmrober.*

## Description

The goal of this project is to create a personal C library by reimplementing several standard C library functions, as well as developing additional utility functions.

It contains :
	C programming fundamentals
	Memory management and allocation
	Pointers and strings manipulation
	Linked lists and data structures
	Compilation and static libraries

The resulting library, libft.a, can be reused in future 42 projects.

## Instruction

### Compilation

To compile the library, clone this repository and run:

```bash
make
```
This will generate the static library libft.a.


### Makefile Rules

Command			Description
make 		: Compile the library
make clean 	: Remove object files
make fclean : Remove object files and the library
make re 	: Recompile the library


### Usage

To use Libft in your C project, include the header file:
```C
#include "libft.h"
```
Compile your program with the library:
```bash
cc -Wall -Wextra -Werror main.c -L. -lft -o program
```


## Fonctions

### 1. Libc Functions

Reimplementation of standard C library functions.

`ft_isalpha` :
Checks whether a character is an **alphabetic** letter (uppercase or lowercase).

ft_isdigit :

ft_isalnum :

ft_isascii :

ft_isprint :

ft_strlen :

ft_memset :

ft_bzero :

ft_memcpy :

ft_memmove :

ft_strlcpy :

ft_strlcat :

ft_toupper :

ft_tolower :

ft_strchr :

ft_strrchr :

ft_strncmp :

ft_memchr :

ft_memcmp :

ft_strnstr :

ft_atoi :

ft_calloc :

ft_strdup :

### 2. Additional Functions

Additional utility functions developed for the Libft project.

ft_substr :

ft_strjoin :

ft_strtrim :

ft_split :

ft_itoa :

ft_strmapi :

ft_striteri :

ft_putchar_fd :

ft_putstr_fd :

ft_putendl_fd :

ft_putnbr_fd :

### 3. Linked List Functions

Functions for creating and manipulating linked lists using the t_list structure.

ft_lstnew :

ft_lstadd_front :

ft_lstsize :

ft_lstlast :

ft_lstadd_back :

ft_lstdelone :

ft_lstclear :

ft_lstiter :

ft_lstmap :

## Resources

Documentation and References :

- 42 Libft Project Subject
- Man for part 1 fonctions
- Web, [linked list](https://www.cs.cmu.edu/~guna/15-123S11/Lectures/Lecture09.pdf), autre liens
- tester (zft, tripouille, ft torture) liens
- Humans

### AI Usage

AI (ChatGPT) was used exclusively to help write and improve this README.md file.
