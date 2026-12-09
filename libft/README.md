*This project has been created as part of the 42 curriculum by emmrober.*

## Description

The goal of this project is to create a personal C library by reimplementing several standard C library functions, as well as developing additional utility functions.

It contains :

- C programming fundamentals

- Memory management and allocation

- Pointers and strings manipulation

- Linked lists and data structures

- Compilation and static libraries

The resulting library, libft.a, can be reused in future 42 projects.

## Instruction

### Compilation

To compile the library, clone this repository and run:

```bash
make
```
This will generate the static library libft.a.


### Makefile Rules

Command Description

`make` : Compile the library

`make clean` : Remove object files

`make fclean` : Remove object files and the library

`make re` : Recompile the library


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

`ft_isalpha` : Checks whether a character is an **alphabetic** letter (uppercase or lowercase).

`ft_isdigit` : Checks whether a character is a **digit** (between 0 and 9).

`ft_isalnum` : Checks whether a character is a **digit** or an **alphabetic** letter.

`ft_isascii` : Checks whether a character belongs to the **ASCII** character set.

`ft_isprint` : Checks whether a character is **printable**.

`ft_strlen` : Counts the **length** of a string (excluding the null terminator `\0`).

`ft_memset` : **Fills** a block of **memory** with a specified value.

`ft_bzero` : **Sets** a block of **memory** to zero.

`ft_memcpy`: **Copies** a block of memory from `src` to `dest`.

`ft_memmove` : **Copies** a block of memory from `src` to `dest`, handling overlapping memory regions.

`ft_strlcpy` : **Copies** the string `src` to `dest`, copying at most `size - 1` characters and ensuring null termination (if `size > 0`).

`ft_strlcat` : **Concatenates** `src` at the end of `dest` appending at most `size - strlen(dest) - 1` characters and ensuring null termination (if `size` is greater than the length of `dest`).

`ft_toupper` : **Converts** a lowercase character to **uppercase**.

`ft_tolower` : **Converts** an uppercase character to **lowercase**.

`ft_strchr` : **Searches** for the first **occurrence** of a character in a string and returns a pointer to it (including the null terminator `\0`).

`ft_strrchr` : **Searches** for the last **occurrence** of a character in a string and returns a pointer to it.

`ft_strncmp` : **Compares** two strings up to `n` characters and returns the difference between the first pair of differing characters (`s1[i] - s2[i]`).

`ft_memchr` : **Searches** for the first **occurrence** of a byte in a block of memory and returns a pointer to it.

`ft_memcmp` : **Compares** two blocks of memory up to `n` bytes and returns the difference between the first pair of differing bytes (`ptr1[i] - ptr2[i]`).

`ft_strnstr` : **Searches** for the first **occurrence** of a string `little` within the first `len` characters of the string `big` and returns a pointer to it.

`ft_atoi` : **Converts** a string representing a number into its integer representation.

`ft_calloc` : **Allocates** memory for an array of `nmemb` elements of `size` bytes each and initializes all bytes to zero.

`ft_strdup` : **Duplicate** a string by **allocating** memory and copying the original string into it.

### 2. Additional Functions

Additional utility functions developed for the Libft project.

`ft_substr` : **Extracts** a substring from a string, starting at a specified index and up to a given length.

`ft_strjoin` : **Concatenates** two strings into a newly allocated string.

`ft_strtrim` : **Removes** the specified characters exclusively from the beginning and end of a string.

`ft_split` : **Splits** a string into an **array** of newly allocated **strings**, using a specified delimiter character.

`ft_itoa` : **Converts** an integer into its string representation.

`ft_strmapi` : **Applies** a specified function to each character of a string and returns a newly allocated string containing the results.

`ft_striteri` : **Applies** a specified function directly to each character of a string, passing its index and a pointer to the character.

`ft_putchar_fd` : **Writes** a character to the specified file descriptor.

`ft_putstr_fd` : **Writes** a string to the specified file descriptor.

`ft_putendl_fd` : **Writes** a string followed by a newline character to the specified file descriptor.

`ft_putnbr_fd` : **Writes** an integer to its character representation to the specified file descriptor.

### 3. Linked List Functions

Functions for creating and manipulating linked lists using the t_list structure.

`ft_lstnew` : **Allocates** a new node and initializes its content.

`ft_lstadd_front` : **Adds** a new node to the beginning of the list.

`ft_lstsize` : **Counts** the number of nodes in the list.

`ft_lstlast` : **Returns** the last node of the list.

`ft_lstadd_back` : **Adds** a new node to the end of the list.

`ft_lstdelone` : **Deletes** the content of a node using the specified function and frees the node.

`ft_lstclear` : **Deletes** the content of all nodes in the list using the specified function and frees the nodes.

`ft_lstiter` : **Applies** a specified function to the content of each node in the list.

`ft_lstmap` : **Creates** a new list by applying a specified function to the content of each node in the original list. Frees the new list if memory allocation fails.

## Resources

Documentation and References :

- 42 Libft Project Subject

- Man for part 1 libc fonctions

- Web : 
[linked list](https://www.cs.cmu.edu/~guna/15-123S11/Lectures/Lecture09.pdf),
[memmove](https://marmota.medium.com/c-language-making-memmove-def8792bb8d5),
[Makefiel](https://opensource.com/article/18/8/what-how-makefile),
[Markdown](https://www.markdownguide.org/basic-syntax/).

- tester : 
 [zft](https://github.com/Caesarovich/zft),
 [tripouille](https://github.com/Tripouille/libftTester), 
 [ft torture](https://github.com/HorusExE69/ftorture).

- Humans

### AI Usage

AI (ChatGPT) was used exclusively to help write and improve this README.md file and to assist with understanding and using the testers.
