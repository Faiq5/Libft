<<<<<<< HEAD
# Libft
This is a project about creating my own Library of static and utitlity functions to practice basic programmng skills.
=======
*This project has been created as part of the 42 curriculum by fazam

#Libft

## Description
First project of the 42 core curricullum
The goal of this project was to build our own C library by recreating functions from the standard C library, along some additional functions provided in the PDF file.

Functions were split in three parts

### Pt. 1: libc functions
Task : to reimpliment the behaviour of standard functions

##### Character checks
`ft_isalpha` `ft_isdigit` `ft_isalnum` `ft_isascii` `ft_isprint`
##### Character conversion
`ft_toupper` `ft_tolower`
##### Conversion 
`ft_atoi` 
##### Memory functions 
`ft_memset` `ft_bzero` `ft_memcpy` `ft_memmove` `ft_memchr` `ft_memcmp` `ft_calloc`
##### String functions
`ft_strlen` `ft_strlcpy` `ft_strlcat` `ft_strchr` `ft_strrchr` `ft_strncmp` `ft_strnstr` `ft_strdup`


### Pt. 2: Additional functions
Task: develop a set of functions that are not part of libc or exist in different form

##### Returns a substring of a string 
`ft_substr`
##### Concatenates two strings into a new one
`ft_strjoin`
##### Removes given characters from both ends of a string
`ft_strtrim`
##### Splits a string into an array of words using a delimiter
`ft_split`
##### Converts an integer to a string
`ft_itoa`
##### Applies function to each chararacter returning a new string
`ft_strmapi`
##### Applies a function to each character in place 
`ft_striteri`
##### Write to a file descriptor
`ft_putchar_fd`, `ft_putstr_fd`, `ft_putendl_fd`, `ft_putnbr_fd`

### Pt. 3: linked list
Task: implement functions using structure to manipulate linked list

##### Creates a new node
`ft_lstnew`

##### Appends a new node 
`ft_lstaddfront` `ft_lstsaddback`

##### Counts the number of nodes in the list
`ft_lstsize`

##### Returns the last node of the list
`ft_lstlast`

##### Frees nodes content and the node itself
`ft_lstdelone`

##### Deletes and frees the given node and all it's successors
`ft_lstclear`

##### Iterates through the list and applies the function 'f' to the content of each node
`ft_lstiter`

##### Creates a new list with succesive application of function 'f' to each node's content  
`ft_lstmap`

## Instructions
```bash
make          #compiles the library libft.a
make clean    # removes the .o files
make fclean   # removes the .o files and libft.a
make re       # recompiles everything from scratch
```
## Resources

- The `man` pages for the reimplemented functions (`man 3 strlcpy`, etc.)
- The Libft subject PDF
- Francinette (by xicodomingues) for testing and debugging

**AI usage:** AI was used for to build some of the test functions, to debug heap corruption in some functions, and explaining AddressSanitizer output. All code was written and understood by the author.
>>>>>>> 5d9db58 (Uploading all files in one go)
