*This project has been created as part of the 42 curriculum by Vittorio Celli <vicelli@student.42firenze.it>.*

## Description

This project is the sole project in Milestone 0 of the 42 curriculum (`libft`). Its goal is to build a custom C static library (`libft.a`) that reimplements core functions from the standard C library alongside additional utility functions for string manipulation, file descriptor output, and singly linked lists.

## Instructions

Open a terminal in the root of the repository and run:

* `make` — Compiles all source files into object files (`.o`) and archives them into `libft.a`.
* `make clean` — Removes all object files (`.o`).
* `make fclean` — Removes all object files (`.o`) and deletes `libft.a`.
* `make re` — Runs a full cleanup (`fclean`) and rebuilds the library from scratch.

## Library Overview

The library is organized into five functional groups:

### Character Checks and Case Conversion
* `ft_isalpha` — Checks whether a character is alphabetic.
* `ft_isdigit` — Checks whether a character is a decimal digit (`0`–`9`).
* `ft_isalnum` — Checks whether a character is alphanumeric.
* `ft_isascii` — Checks whether a character fits within the 7-bit ASCII set.
* `ft_isprint` — Checks whether a character is printable.
* `ft_toupper` — Converts a lowercase letter to uppercase.
* `ft_tolower` — Converts an uppercase letter to lowercase.

### Memory and Standard String Functions
* `ft_strlen` — Computes the length of a null-terminated string.
* `ft_memset` — Fills a memory block with a constant byte value.
* `ft_bzero` — Zeroes out a byte range in memory.
* `ft_memcpy` — Copies `n` bytes from a source memory area to a non-overlapping destination.
* `ft_memmove` — Copies `n` bytes between memory areas safely even when they overlap.
* `ft_strlcpy` — Copies a string into a bounded buffer with guaranteed null-termination.
* `ft_strlcat` — Appends a string to a bounded buffer with guaranteed null-termination.
* `ft_strchr` — Locates the first occurrence of a character in a string.
* `ft_strrchr` — Locates the last occurrence of a character in a string.
* `ft_strncmp` — Compares up to `n` characters of two strings.
* `ft_memchr` — Scans a memory block for the first occurrence of a byte.
* `ft_memcmp` — Compares two memory blocks byte by byte.
* `ft_strnstr` — Locates a substring within a length-bounded string.
* `ft_atoi` — Converts the initial numeric portion of a string to an `int`.

### Dynamic Allocation and Extended String Utilities
* `ft_calloc` — Allocates zero-initialized memory for an array of elements.
* `ft_strdup` — Allocates and returns a duplicate of a string.
* `ft_substr` — Extracts a substring starting at a given index up to a maximum length.
* `ft_strjoin` — Concatenates two strings into a newly allocated string.
* `ft_strtrim` — Trims leading and trailing characters found in a specified set from a string.
* `ft_split` — Splits a string into an array of substrings using a delimiter character.
* `ft_itoa` — Converts an integer value into a newly allocated string.
* `ft_strmapi` — Applies a function to each character of a string by index to build a new string.
* `ft_striteri` — Applies a function to each character of a string by index in place.

### File Descriptor Output
* `ft_putchar_fd` — Writes a character to the given file descriptor.
* `ft_putstr_fd` — Writes a string to the given file descriptor.
* `ft_putendl_fd` — Writes a string followed by a newline to the given file descriptor.
* `ft_putnbr_fd` — Writes an integer to the given file descriptor.

### Linked List Utilities
* `ft_lstnew` — Allocates and initializes a new list node.
* `ft_lstadd_front` — Adds a node at the beginning of a list.
* `ft_lstsize` — Counts the number of nodes in a list.
* `ft_lstlast` — Returns the last node of a list.
* `ft_lstadd_back` — Adds a node at the end of a list.
* `ft_lstdelone` — Frees a single node using a provided deletion function.
* `ft_lstclear` — Deletes and frees a node and all subsequent nodes in a list.
* `ft_lstiter` — Iterates over a list and applies a function to each node's content.
* `ft_lstmap` — Iterates over a list, applies a function to each node's content, and builds a new list.

## Resources

### References
* [GeeksforGeeks](https://www.geeksforgeeks.org/) — Reference articles and examples for C standard functions and data structures.
* [Bro Code on YouTube](https://www.youtube.com/@BroCodez) — Video explanations for C programming fundamentals and concepts.

### AI Usage
* **ChatGPT** — Used to explain linked list concepts and operations when first introduced.
* **Claude** — Used to review and improve code structure and logic by explaining what was needed and why, without generating code.
* **Google Gemini** — Used to structure, fix errors in, and refine this `README.md` file.
