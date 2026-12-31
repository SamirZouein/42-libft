# LIBFT

## PART 1 - LIBC FUNCTIONS

### Character checking functions

**a- isalpha** -- `int ft_isalpha(int c);`

*Checks if the character is alphabetical (a -> z || A -> Z).*

**b- isdigit** -- `int ft_isdigit(int c);`

*Checks if the character is a digit (0 -> 9).*

**c- isalnum** -- `int ft_isalnum(int c);`

*Checks if the character is alphanumeric (a -> z || A -> Z || 0 -> 9).*

**d- isascii** -- `int ft_isascii(int c);`

*Checks if the character belongs to the ASCII table (0 -> 127).*

**e- isprint** -- `int ft_isprint(int c);`

*Checks if the character is printable (32 -> 126).*

---

### String functions

**What is size_t?**

Unsigned long integer used for sizes and counts in memory (arrays, indices, allocation size).

**What is const?**

A variable that can't be changed or modified.

**f- strlen** -- `size_t ft_strlen(const char *s);`

*Calculates the length of a string (excluding the '\0' character).*

**k- strlcpy** -- `size_t ft_strlcpy(char *dst, const char *src, size_t size);`

*Copies src into dst, using at most size - 1 bytes and adds '\0'.*

**l- strlcat** -- `size_t ft_strlcat(char *dst, const char *src, size_t size);`

*Appends src to the end of dst while respecting the destination buffer size.*

**Notes:**
- dstsize is the total space in dest including the bytes already in it.
- If dst_len > dstsize then there is no space inside the string to fill in more.
- We loop over `(dst_len + i + 1 < dstsize)` so we:
  1. Keep 1 byte for the `\0`.
  2. Don't go over the available space.

**o- strchr** -- `char *ft_strchr(const char *s, int c);`

*Searches for the first occurrence of character c in string s.*

**Note:**

We return `(char *)&s[i]` to get the full string after the first occurrence and as a `char *` (that's the function output). The `&` is to get the memory address of the i-th byte.

**p- strrchr** -- `char *ft_strrchr(const char *s, int c);`

*Searches for the last occurrence of character c in string s.*

**Note:**

It has the same concept as strchr but searches backwards.

**q- strncmp** -- `int ft_strncmp(const char *s1, const char *s2, size_t n);`

*Compares the first n characters of two strings.*

**Note:**

We return the difference of the ASCII values of the two strings, casted as an unsigned char to match the standard (0 -> 255) and not use values that could be negative.

**t- strnstr** -- `char *ft_strnstr(const char *haystack, const char *needle, size_t len);`

*Searches for the first occurrence of needle in haystack, within len characters.*

**Note:**

We fix another index and move it while keeping the first one fixed.

**u- atoi** -- `int ft_atoi(const char *nptr);`

*Converts a string into an integer.*

**w- strdup** -- `char *ft_strdup(const char *s);`

*Allocates memory and creates a duplicate of string s.*

---

### Memory functions

**Note:**

The return values in these functions are void because we are working with memory <=> with bits and bytes.

**g- memset** -- `void *ft_memset(void *s, int c, size_t n);`

*Fills the first n bytes of memory with the value c.*

**Notes:**
- We cast a temp to loop over so we don't lose the start (b) and are able to return it.
- In each pass we are writing c into temp (which is the address of b) and advancing it.
- Then we return b, which points to the start.

**h- bzero** -- `void ft_bzero(void *s, size_t n);`

*Sets the first n bytes of memory to zero.*

**Note:**

Same concept as memset but we are replacing the bytes with 0s.

**i- memcpy** -- `void *ft_memcpy(void *dest, const void *src, size_t n);`

*Copies n bytes from src to dest (memory areas must not overlap).*

**Notes:**
- In this function the user inputs two memory addresses that don't overlap, so we copy from right to left.
- `(void *)0` is used as NULL <=> if there is nothing in dst or src.
- We cast as `(unsigned char *)` so we can move byte by byte and copy.

**j- memmove** -- `void *ft_memmove(void *dest, const void *src, size_t n);`

*Copies n bytes from src to dest (handles overlapping memory areas).*

**Notes:**
- It's important to cast temp chars so we copy safely.
- In this case we follow the same concept as memcpy but we have to handle **overflow**.

**Overflow:**

Overflow is when the two memory addresses overlap on each other. In that case we have to copy backwards.

- For that case we check if `dst > src` (if the address is bigger than the source, copy backwards to prevent overflow).

**How does it prevent overflow?**

```text
Index:  0   1   2   3   4   5
        A   B   C   D   E   F
        ↑       ↑
        src     dest

Let's say we are copying normally. We overwrite source bytes before copying them.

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


# PART 2 - ADDITIONAL FUNCTIONS

### String manipulation functions
**a- substr** -- `char *ft_substr(char const *s, unsigned int start, size_t len);`
    *Extracts a substring from a string, starting at a specific position and with a maximum length of len.*
**b- strjoin** -- `char *ft_strjoin(char const *s1, char const *s2);`
    *Joins two strings together into one new string (s1 + s2).*
**c- strtrim** -- `char *ft_strtrim(char const *s1, char const *set);`
    *Removes characters from the beginning and end of a string if they belong to the given set.*
**d- split** -- `char **ft_split(char const *s, char c);`
    *Splits a string into an array of strings using the character c as a delimiter.*
**e- itoa** -- `char *ft_itoa(int n);`
    *Converts an integer into a string (e.g., 42 -> "42").*
**f- strmapi** -- `char *ft_strmapi(char const *s, char (*f)(unsigned int, char));`
    *Creates a new string by applying the function f to each character of the original string. The function receives the character's index and its value.*
**g- striteri** -- `void ft_striteri(char *s, void (*f)(unsigned int, char*));`
    *Applies the function f to each character of the string. The function receives the character's index and a pointer to the character, allowing it to modify the original string.*

---

### File descriptor output functions

**h- putchar_fd** -- `void ft_putchar_fd(char c, int fd);`
    *Writes a single character c to the specified file descriptor.*
**i- putstr_fd** -- `void ft_putstr_fd(char *s, int fd);`
    *Writes a string s to the specified file descriptor.*
**j- putendl_fd** -- `void ft_putendl_fd(char *s, int fd);`
    *Writes a string s followed by a newline character to the specified file descriptor.*
**k- putnbr_fd** -- `void ft_putnbr_fd(int n, int fd);`
    *Writes an integer n to the specified file descriptor.*

---

# PART 3 - LINKED LISTS

### Linked list functions
**a- lstnew** -- `t_list *ft_lstnew(void *content);`
    *Creates a new linked list node, stores content inside it, and sets its next pointer to NULL.*
**b- lstadd_front** -- `void ft_lstadd_front(t_list **lst, t_list *new);`
    *Adds a new node at the beginning of the linked list and updates the head pointer.*
**c- lstsize** -- `int ft_lstsize(t_list *lst);`
    *Counts and returns the total number of nodes in the linked list.*
**d- lstlast** -- `t_list *ft_lstlast(t_list *lst);`
    *Returns a pointer to the last node in the linked list.*
**e- lstadd_back** -- `void ft_lstadd_back(t_list **lst, t_list *new);`
    *Adds a new node at the end of the linked list.*
**f- lstdelone** -- `void ft_lstdelone(t_list *lst, void (*del)(void *));`
    *Deletes one node by freeing its content using the function del, then freeing the node itself.*
**g- lstclear** -- `void ft_lstclear(t_list **lst, void (*del)(void *));`
    *Deletes and frees every node in the linked list, then sets the head pointer to NULL.*
**h- lstiter** -- `void ft_lstiter(t_list *lst, void (*f)(void *));`
    *Iterates through the linked list and applies the function f to the content of each node.*
**i- lstmap** -- `t_list *ft_lstmap(t_list *lst, void *(*f)(void *), void (*del)(void *));`
    *Creates a new linked list by applying the function f to the content of each node in the original list. If creating a new node fails, it deletes the already-created list using del.*

---
