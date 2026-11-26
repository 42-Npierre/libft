*This project has been created as part of the 42 curriculum by npierre*

# Description

> What the Libft ?
>
>> Goal of the libft
>>
>> Libft is a library which contain numberous fonction with a simple goal. [See Functions](#functions-utilities).
>
>> Description of the libft
>>
>> Libft grant a fully functionnal library with various functions ready to use in other more complex programs.

## Instructions

> Execution
>
> Use the followed command the use the library :
>>
>> `make all` : to create the static library nammed "libft.a"
>>
>> `make clean` to delete every ".o" files.
>>
>> `make fclean` to delete libft.a as well.
>>
>> `make re` to delete every files ".o" and libft.a, and recompile instantly.

## Ressources

To create this library, man pages on terminal and on [freeman pages](http://manpagesfr.free.fr) have been essentials tools.

Ai was also use to correct some mistakes and understand technical problems.

This library is handcrafted, Ai is not involved in the entire process of creating a function, but only in the problem resolving for they.

## functions utilities

### Part 1 : libc functions

| Function | usage |
| -------- | ----- |
| ft_isalpha | This function detect if the character is an alphabetical character |
| ft_isdigit | This function detect if the character is a number |
| ft_isalnum | This function detect if the character is an alphabetical character or a number |
| ft_isascii | This function detect if the character is an [ascii](http://manpagesfr.free.fr/man/man7/ascii.7.html) character |
| ft_isprint | This function detect if the character is a printable character (including spaces) |
| ft_strlen | This function return the number of bytes (without the '\0') in a pointed string |
| ft_memset | This function fill the pointed memory area by one constant byte |
| ft_bzero | This function erase data to the n byte by replacing it with '\0' starting at the pointed location |
| ft_memcpy | This function copy n bytes from source to destination, and do not deal with overlapping |
| ft_memmove | This function copy n bytes from source to destination, and deal with overlapping |
| ft_strlcpy | This function return the total length of src |
| ft_strlcat | This function return the total lengh of initial dest + the lenth src |
| ft_toupper | This function convert lowercase to uppercase alphabetical character (if not an alphabetical character, return the char) |
| ft_tolower | This function convert uppercase to lowercase alphabetical character (if not an alphabetical character, return the char) |
| ft_strchr | This function return a pointer the the first occurence of the defined character and write the string starting from the defined character |
| ft_strrchr | This function return a pointer the the last occurence of the defined character and write the string starting from the defined character |
| ft_strncmp | This function compare the first n bytes of the strings s1 ans s2, returning an integer corresponding to the ascii difference between them |
| ft_memchr | This function return a pointer to the matching defined character if there is one in the string, else, return NULL |
| ft_memcmp | This function compare the first n bytes of memory area s1 ans s2, returning an integer corresponding to the ascii difference between them |
| ft_strnstr | This function locate the first occurence of the defined little string, in the big one. If detected, return a pointer to the first occurence of little in big, else, return NULL, or big if little is empty |
| ft_atoi | This function convert ascii character to integer, and return the converted value or 0 if an error occure |
| ft_calloc | This function allocate memory for a defined array with a number of elements and a size and fill it with '\0' if an error occure, NULL is returned |
| ft_strdup | This function return a pointer to a new string which is the duplicata of the base string, the new one is malloc |

### Part 1 : additionnals functions

| Function | usage |
| -------- | ----- |
| ft_substr | This function return a new string starting at a defined start and a finish at a defined end of the old one, the new one is malloc |
| ft_strjoin | This function concatenate to string and return a new malloc string |
| ft_strtrim | This function remove starting and ending defined str from the first string, and copy the modified string in a new malloc string |
| ft_split | This function split a string with a defined separator, all the splitted string goes in an array of string malloc. All the splitted string in the array are also malloc |
| ft_itoa | This function convert an integer to an ascii, returning the string representing the integer given |
| ft_strmapi | This function applie a defined function to each character of the string given. returning a new malloc string with all the modified char |
| ft_striteri | This function applie a defined function to each character of the string given, these character are passed to the addres of f, so they can be modified. |
| ft_putchar_fd | This function write a specified character in a defined file descriptor |
| ft_putstr_fd | This function write a specified string in a defined file descriptor |
| ft_putendl_fd | This function write a specified string in a defined file descriptor followed by a new line |
| ft_putnbr_fd | This function write a specified integer in a defined file descriptor |

### Part 3 : Linked List

| Function        | usage                                                                                                                                                                                                                           |
| --------------- | ------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------- |
| ft_lstnew       | This function create a new malloc node with a specified content                                                                                                                                                                 |
| ft_lstadd_front | This function add a new node at the start of a list                                                                                                                                                                             |
| ft_lstsize      | This function return the length of a given list                                                                                                                                                                                 |
| ft_lstlast      | This function return the last node of a specified list                                                                                                                                                                          |
| ft_lstadd_back  | This function This function add a new node at the end of a list                                                                                                                                                                 |
| ft_lstdelone    | This function delete the content of a single node with a del function, and free the node itself                                                                                                                                 |
| ft_lstclear     | This function delete the content of a node an all it successor with a del function, and free the nodes itself                                                                                                                   |
| ft_lstiter      | This function applie the function f though all iteration of nodes in the list, modifing the content of each nodes                                                                                                               |
| ft_lstmap       | This function applie the function f though all iteration of nodes in the list, modifing the content of each nodes and creating a new list resulting of all the modification, the content can also be deleted if an error occure |
