*This project has been created as part of the 42 curriculum by szouein.*

# LIBFT

## Description

**Libft** is the first project at 42. Its goal is to recreate a set of standard C library (`libc`) functions from scratch, along with additional utility and linked list functions, compiled into a static library (`libft.a`) for use in future 42 C projects.

---

## Instructions

### Compilation

Run `make` at the root of the repository to compile the library:

```bash
make
```

* `make` / `make all`: Compiles all source files and creates `libft.a`.
* `make clean`: Removes object (`.o`) files.
* `make fclean`: Removes object (`.o`) files and `libft.a`.
* `make re`: Recompiles the library from scratch.

### Usage

Include `"libft.h"` in your C file and compile with `libft.a`:

```bash
cc -Wall -Wextra -Werror main.c libft.a -o program
```

---

## Library Description

## PART 1 - LIBC FUNCTIONS

### Character checking functions

* **a- isalpha** -- `int ft_isalpha(int c);`  
  *checks if the character is alphabetical (a -> z || A -> Z)*
* **b- isdigit** -- `int ft_isdigit(int c);`  
  *checks if the character is a digit (0 -> 9)*
* **c- isalnum** -- `int ft_isalnum(int c);`  
  *checks if the character is alphanumeric (a -> z || A -> Z || 0 -> 9)*
* **d- isascii** -- `int ft_isascii(int c);`  
  *checks if the character belongs to the ASCII table (0 -> 127)*
* **e- isprint** -- `int ft_isprint(int c);`  
  *checks if the character is printable (32 -> 126)*

---

### String functions

* `->` What is **size_t** == unsigned long integer used for sizes and counts in memory ( arrays , indices, allocation size)
* `->` What is **const** == a variable tht cant be chnaged or modified

* **f- strlen** -- `size_t ft_strlen(const char *s);`  
  *calculates the length of a string (excluding the '\0' character)*

* **k- strlcpy** -- `size_t ft_strlcpy(char *dst, const char *src, size_t size);`  
  *copies src into dst, using at most size - 1 bytes and adds '\0'*

* **l- strlcat** -- `size_t ft_strlcat(char *dst, const char *src, size_t size);`  
  *appends src to the end of dst while respecting the destination buffer size*

  ```text
  //dstsize is the total space in dest inclusing the bytes already in it 
  //if dst_len > dstsize then there is no space inside the str to fill in more 
  //we loop over (dst_len + i + 1 < dstsize) so we keep (1)for the /0
                                                        (2)so we dont go over the availbe space 
  ```

* **o- strchr** -- `char *ft_strchr(const char *s, int c);`  
  *searches for the first occurrence of character c in string s*

  ```text
  // we return (char *)&s[i] tp get the full string after the first occurence and as a char * ( thats the functin output) and the & is to get the memory adress of the i-th byte
  ```

* **p- strrchr** -- `char *ft_strrchr(const char *s, int c);`  
  *searches for the last occurrence of character c in string s*

  ```text
  // it has the same concept of strchr but searches backwards 
  ```

* **q- strncmp** -- `int ft_strncmp(const char *s1, const char *s2, size_t n);`  
  *compares the first n characters of two strings*

  ```text
  // we return the diffrence of the asci value of the two strings casted as an unisgned char to mathc the  standart ( 0 -> 255) and not use the ones we use that could be negative 
  ```

* **t- strnstr** -- `char *ft_strnstr(const char *haystack, const char *needle, size_t len);`  
  *searches for the first occurrence of needle in haystack, within len characters*

  ```text
  // we fix an other index and move it while keeping the fors one fix 
  ```

* **u- atoi** -- `int ft_atoi(const char *nptr);`  
  *converts a string into an integer*

* **w- strdup** -- `char *ft_strdup(const char *s);`  
  *allocates memory and creates a duplicate of string s*

---

### Memory functions

```text
// the return values in these functions are void because we are working with memory <=> with bits and bytes 
```

* **g- memset** -- `void *ft_memset(void *s, int c, size_t n);`  
  *fills the first n bytes of memory with the value c*

  ```text
  // we cast a temp to loop over so we dont loose the start (b) and are able to return it.
  // In each pass we are writing c into temp ( which is the adress of b) and advancing it
  // Then we return b which points to the start
  ```

* **h- bzero** -- `void *ft_bzero(void *s, size_t n);`  
  *sets the first n bytes of memory to zero*

  ```text
  //Same concept of memset but weare replacing the bytes with 0s 
  ```

* **i- memcpy** -- `void *ft_memcpy(void *dest, const void *src, size_t n);`  
  *copies n bytes from src to dest (memory areas must not overlap)*

  ```text
  // in this function the user inputs to mempry adress that dont overlap so we copy from right to left 
  // (void *)0 is used as NULL <=> if there is nothing in dst or src
  // we cast as (unsigned char *) so w can move byte by byte and copy
  ```

* **j- memmove** -- `void *ft_memmove(void *dest, const void *src, size_t n);`  
  *copies n bytes from src to dest (handles overlapping memory areas)*

  ```text
  // ts important to case temp chars so we copy safely
  // In this case we follow the same concept for memcpy but we have to handle 
  **oveflow** 
      overflow is when the two memory adress overlap on each other , in that case we have to copy backwards 
      -> For that case we check if dst > src ( IF the adress is bigger than the sources coy backwards to prevent oveflow )

  // how does it prevent overflow : 
  Index:  0   1   2   3   4   5
          A   B   C   D   E   F
          ↑       ↑
          src     dest

      -- let's say we are copying normally , we overwrite source bytes before copying them.
      Initial: A B C D E F
      Step 1:  A B A D E F
      Step 2:  A B A B E F
      Step 3:  A B A B A F
      Step 4:  A B A B A B

      Output:  A B A B A B

      Result: INCORRECT (original C and D are lost).

      If dest > src, we copy backwards (right to left) to avoid overwriting source bytes before copying them.
      Initial: A B C D E F
      Step 1:  A B C D D F
      Step 2:  A B C C D F
      Step 3:  A B B C D F
      Step 4:  A B A B C D

      Output:  A B A B C D

      Result: CORRECT.
  ```

* **r- memchr** -- `void *ft_memchr(const void *s, int c, size_t n);`  
  *searches for the first occurrence of byte c in the first n bytes of memory*

  ```text
  // same concept as strchr but for memory ( mre of a general case)
  // casting as unsigned char * so we can move in the memory using index while keepinghtem positive ( 0 - 255 )
  ```

* **s- memcmp** -- `int ft_memcmp(const void *s1, const void *s2, size_t n);`  
  *compares the first n bytes of two memory areas*

  ```text
  // same concept as strcmp but more of a general case 
  // retrun the diffrence 
  ```

---

#### Conversion and allocation functions

* **m- toupper** -- `int ft_toupper(int c);`  
  *converts a lowercase alphabetical character to uppercase*
* **n- tolower** -- `int ft_tolower(int c);`  
  *converts an uppercase alphabetical character to lowercase*
* **v- calloc** -- `void *ft_calloc(size_t nmemb, size_t size);`  
  *allocates memory for nmemb elements of size bytes and initializes all bytes to zero*

  ```text
  // count : how many elements we want to allocate 
  // size : how many bytes each element 

  // Allocating memory and then replacing all the garbabge value by 0
  // The condition is an overflow guard:
      by definition we have to check that count * size > SIZE_MAX **but* by using writting it like that we are already prone to the error so seeing it as a ath equation we divide by size on both ends this way we dont fall in the error  (count * size) if it overflows
  ```

# PART 2 - ADDITIONAL FUNCTIONS

### String manipulation functions

* **a- substr** -- `char *ft_substr(char const *s, unsigned int start, size_t len);`  
  *Extracts a substring from a string, starting at a specific position and with a maximum length of len.*

  ```text
  // we check if the len can fit all of s from starting point , if yes shrink len and loop over it all . 
  if not then just lop over util we finish len
  // we malloc a new sring and copy from s to s_jr looping till we reach the end of s or len  
  ```

* **b- strjoin** -- `char *ft_strjoin(char const *s1, char const *s2);`  
  *Joins two strings together into one new string (s1 + s2).*

* **c- strtrim** -- `char *ft_strtrim(char const *s1, char const *set);`  
  *Removes characters from the beginning and end of a string if they belong to the given set.*

  ```text
  // loop at the strat until u hit a char thats not a set 
  // loop from the end until u hit a char that not set
  ```

* **d- split** -- `char **ft_split(char const *s, char c);`  
  *Splits a string into an array of strings using the character c as a delimiter.*

* **e- itoa** -- `char *ft_itoa(int n);`  
  *Converts an integer into a string (e.g., 42 -> "42").*

  ```text
  // get the len of the int by looping and /10 to be able to malloc 
  // turn the int into a char digit by digit %10 + '0' and write it from left to right 
  ```

* **f- strmapi** -- `char *ft_strmapi(char const *s, char (*f)(unsigned int, char));`  
  *Creates a new string by applying the function f to each character of the original string. The function receives the character's index and its value.*

* **g- striteri** -- `void ft_striteri(char *s, void (*f)(unsigned int, char*));`  
  *Applies the function f to each character of the string. The function receives the character's index and a pointer to the character, allowing it to modify the original string.*

---

### File descriptor output functions

**write(fd , buffer , bytes)**

```text
// fd : 0 -> standart input
        1 -> standart output
        2 -> standart error 
        >2-> open file return
```

* **h- putchar_fd** -- `void ft_putchar_fd(char c, int fd);`  
  *Writes a single character c to the specified file descriptor.*
* **i- putstr_fd** -- `void ft_putstr_fd(char *s, int fd);`  
  *Writes a string s to the specified file descriptor.*
* **j- putendl_fd** -- `void ft_putendl_fd(char *s, int fd);`  
  *Writes a string s followed by a newline character to the specified file descriptor.*
* **k- putnbr_fd** -- `void ft_putnbr_fd(int n, int fd);`  
  *Writes an integer n to the specified file descriptor.*

---

# PART 3 - LINKED LISTS

**whats a linked list**  
Chain of individual nodes where each node has content and a ponter to the next node

### Linked list functions

* **a- lstnew** -- `t_list *ft_lstnew(void *content);`  
  *Creates a new linked list node, stores content inside it, and sets its next pointer to NULL.*

  ```text
  // name_of_list -> (content / node ) = "value we want"
  ```

* **b- lstadd_front** -- `void ft_lstadd_front(t_list **lst, t_list *new);`  
  *Adds a new node at the beginning of the linked list and updates the head pointer.*

  ```text
  // we add the element to the start of the list by linking its next to the old new element 
  // we update lst ( start of the list ) to point to the new element 
  ```

* **c- lstsize** -- `int ft_lstsize(t_list *lst);`  
  *Counts and returns the total number of nodes in the linked list.*
* **d- lstlast** -- `t_list *ft_lstlast(t_list *lst);`  
  *Returns a pointer to the last node in the linked list.*
* **e- lstadd_back** -- `void ft_lstadd_back(t_list **lst, t_list *new);`  
  *Adds a new node at the end of the linked list.*
* **f- lstdelone** -- `void ft_lstdelone(t_list *lst, void (*del)(void *));`  
  *Deletes one node by freeing its content using the function del, then freeing the node itself.*
* **g- lstclear** -- `void ft_lstclear(t_list **lst, void (*del)(void *));`  
  *Deletes and frees every node in the linked list, then sets the head pointer to NULL.*
* **h- lstiter** -- `void ft_lstiter(t_list *lst, void (*f)(void *));`  
  *Iterates through the linked list and applies the function f to the content of each node.*
* **i- lstmap** -- `t_list *ft_lstmap(t_list *lst, void *(*f)(void *), void (*del)(void *));`  
  *Creates a new linked list by applying the function f to the content of each node in the original list. If creating a new node fails, it deletes the already-created list using del.*

  // create the contnt where u applied the f function 
  // store the content
  // move it to the end and move it to the end of the list
  ```
---

## Resources

### Classic References
* Linux `man` pages (`man 3 strlen`, `man 3 memcpy`, `man 3 memmove`, `man 3 calloc`, `man 2 write`, etc.)
* 42 Norm (`norminette`) documentation

### AI Usage
* **Documentation**: AI was used to add the required 42 README sections - format it and clean it // was provided a handwritten pdf
* **Learning & Review**: AI was used to clarify C concepts and edge cases (such as memory overlap in `memmove` and overflow checks in `calloc`) during study.
