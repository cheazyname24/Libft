*This activity has been created as part of the 42 curriculum by aboriske.*

# Description
This is libft, the first project, which is about rebuilding basic functions of the C standard library from scratch, which will be used for later projects in the 42 cursus.

# Instructions
``make`` to compile the functions

# Resources

## Included Functions

The library includes both functions from the standard C library as well as additional ones that are either not part of the standard C library, or present in a different form.

Functions for checking and manipulating characters:
- ft_isalpha
- ft_isdigit
- ft_isalnum
- ft_isascii
- ft_isprint
- ft_toupper
- ft_tolower

Functions for string manipulation:
- ft_strlen
- ft_strlcpy
- ft_strlcat
- ft_strchr
- ft_strrchr
- ft_strncmp
- ft_strnstr
- ft_substr
- ft_strjoin
- ft_strtrim
- ft_split
- ft_strmapi
- ft_striteri

Functions for memory management:
- ft_calloc
- ft_memset
- ft_bzero
- ft_memcpy
- ft_memmove
- ft_memchr
- ft_memcmp
- ft_strdup

Functions for number manipulation:
- ft_atoi
- ft_itoa

Functions for writing file descriptors
- ft_putchar_fd
- ft_putstr_fd
- ft_putendl_fd
- ft_putnbr_fd

Functions for linked list management:
- ft_lstnew
- ft_lstadd_front
- ft_lstsize
- ft_lstlast
- ft_lstadd_back
- ft_lstdelone
- ft_lstclear
- ft_lstiter
- ft_lstmap

Use ``man [function name]`` for further information

Run ``cc -Wall -Wextra -Werror ft_lstnew.c ft_lstsize.c ft_lstadd_back.c ft_lstadd_front.c ft_lstclear.c ft_lstdelone.c ft_lstiter.c ft_lstlast.c ft_lstmap.c -o test && ./test`` after having deleted the comments on ``ft_lstnew.c`` to test the lists.

## Use of AI
AI was not used for writing code for this project.