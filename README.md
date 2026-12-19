*This project has been created as part of the 42 curriculum by jialum.*

## Description

Libft is a project that is primarily focused on recreating fundamental functions of the standard C library. It primarily focused on functions that that are reltaed to : string, character check, memory, conversion etc. Which can be very useful in the future with the better understanding of basics of C plus being able to reuse all the functions in future C based projects.

## Instructions

To make the library, run these commands below in order in the project root.

```bash
make
```

```bash
cc -Wall -Wextra -Werror main.c libft.a
```

Extra Commands

```bash
make clean
make fclean
make re
```

## Resources

The behaviour, example output and implementations are based on documentations that can be found in man or from websites like : geeksforgeeks.org, w3schools.com and stackoverflow.com.

## AI usage

AI was used for :
- Explaining what the pdf asked for in simpler terms for some of the functions.
- Visualising how linked list works and how some of the linked list function works.
- Troubleshooting and checking for edge cases or minor mistakes that could have caused issues.

Primarily to guide me to the answer and not give me straight foward answer.

## Library

### Part 1 - Libc Functions

- `ft_isalpha`: returns 1 if the character is a letter.
- `ft_isdigit`: returns 1 if it is a digit.
- `ft_isalnum`: returns 1 if it is a letter or a digit.
- `ft_isascii`: returns 1 if the value is 0 to 127.
- `ft_isprint`: returns 1 if it is printable (32 to 126).
- `ft_strlen`: counts the characters in a string, not including the `'\0'`.
- `ft_memset`: fills `n` bytes of memory with one byte value.
- `ft_bzero`: sets `n` bytes of memory to zero.
- `ft_memcpy`: copies `n` bytes from source to destination (no overlap).
- `ft_memmove`: copies `n` bytes and stays correct when the blocks overlap.
- `ft_strlcpy`: copies a string into a buffer of a given size and always terminates it.
- `ft_strlcat`: appends a string to a buffer of a given size and always terminates it.
- `ft_toupper`: converts a lowercase letter to uppercase.
- `ft_tolower`: converts an uppercase letter to lowercase.
- `ft_strchr`: returns a pointer to the first occurrence of a character in a string.
- `ft_strrchr`: returns a pointer to the last occurrence of a character in a string.
- `ft_strncmp`: compares up to `n` characters of two strings.
- `ft_memchr`: finds the first occurrence of a byte in `n` bytes of memory.
- `ft_memcmp`: compares `n` bytes of two memory blocks.
- `ft_strnstr`: finds a substring within the first `len` characters of a string.
- `ft_atoi`: converts a string to an `int`, skipping whitespace and reading one sign.
- `ft_calloc`: allocates zeroed memory for `num` items and returns `NULL` on overflow.
- `ft_strdup`: returns a newly allocated copy of a string.

### Part 2 - Additional Functions

- `ft_substr`: returns a new string made of `len` characters starting at `start`.
- `ft_strjoin`: returns a new string made of `s1` followed by `s2`.
- `ft_strtrim`: returns a copy of `s1` with the characters in `set` removed from both ends.
- `ft_split`: splits a string on a delimiter character into a `NULL`-terminated array of new strings.
- `ft_itoa`: converts an `int` to a new string, including negatives and `INT_MIN`.
- `ft_strmapi`: builds a new string by applying `f(index, char)` to every character.
- `ft_striteri`: applies `f(index, &char)` to every character of a string, in place.
- `ft_putchar_fd`: writes one character to a file descriptor.
- `ft_putstr_fd`: writes a string to a file descriptor.
- `ft_putendl_fd`: writes a string followed by a newline to a file descriptor.
- `ft_putnbr_fd`: writes an integer to a file descriptor.

### Part 3 - Linked List Functions

- `ft_lstnew`: creates a new node with the given content and `next` set to `NULL`.
- `ft_lstadd_front`: adds a node at the start of the list.
- `ft_lstsize`: counts the nodes in the list.
- `ft_lstlast`: returns the last node of the list.
- `ft_lstadd_back`: adds a node at the end of the list.
- `ft_lstdelone`: frees one node and its content (using `del`) without touching the rest of the list.
- `ft_lstclear`: deletes and frees every node from the given one onward, and sets the head to `NULL`.
- `ft_lstiter`: applies `f` to the content of every node.
- `ft_lstmap`: builds a new list from `f(content)` of each node, and cleans up if an allocation fails.
