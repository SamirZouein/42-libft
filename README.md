# libft — 42 Beirut

My custom implementation of standard C library functions, utility routines, and singly linked list operations, built from scratch as the foundational project of the **42 Beirut** Core Curriculum.

📚 **[Handwritten Study Notes & Diagrams (Google Drive)]
    ([https://drive.google.com/drive/folders/181Sk7sc0IhiPYmxd09G8Vpe1xIvWvB1l?usp=sharing](https://drive.google.com/drive/folders/187zYHXmqmoULt0534xTWgmKTIQuTLAYZ?usp=share_link))**

---

## Overview

`libft` recreates essential functions from `<ctype.h>`, `<string.h>`, `<strings.h>`, and `<stdlib.h>`, alongside additional string manipulation, file-descriptor output, and linked-list utilities compiled into a static library (`libft.a`).

All functions adhere strictly to the **42 Norm** and compile with `-Wall -Wextra -Werror` without memory leaks.

---

## Included Functions (43 Total)

### Part 1 — Libc Functions (23)
| Category | Functions |
| :--- | :--- |
| **Character Checks & Case** | `ft_isalpha`, `ft_isdigit`, `ft_isalnum`, `ft_isascii`, `ft_isprint`, `ft_toupper`, `ft_tolower` |
| **String Operations** | `ft_strlen`, `ft_strlcpy`, `ft_strlcat`, `ft_strchr`, `ft_strrchr`, `ft_strncmp`, `ft_strnstr`, `ft_strdup` |
| **Memory Operations** | `ft_memset`, `ft_bzero`, `ft_memcpy`, `ft_memmove`, `ft_memchr`, `ft_memcmp`, `ft_calloc` |
| **Conversion** | `ft_atoi` |

### Part 2 — Additional Functions (11)
| Category | Functions |
| :--- | :--- |
| **String Manipulation** | `ft_substr`, `ft_strjoin`, `ft_strtrim`, `ft_split`, `ft_itoa`, `ft_strmapi`, `ft_striteri` |
| **File Descriptor Output** | `ft_putchar_fd`, `ft_putstr_fd`, `ft_putendl_fd`, `ft_putnbr_fd` |

### Part 3 — Linked List Functions (9)
| Function | Description |
| :--- | :--- |
| `ft_lstnew` | Allocates and returns a new `t_list` node |
| `ft_lstadd_front` | Adds a node at the beginning of a list |
| `ft_lstsize` | Counts the number of nodes in a list |
| `ft_lstlast` | Returns the last node of a list |
| `ft_lstadd_back` | Adds a node at the end of a list |
| `ft_lstdelone` | Frees a single node's content using `del` and frees the node |
| `ft_lstclear` | Deletes and frees a node and all its successors |
| `ft_lstiter` | Applies function `f` to the content of each node |
| `ft_lstmap` | Creates a new list resulting from applying `f` to each node |

---

## Build & Usage

### 1. Clone & Compile
```bash
git clone [https://github.com/SamirZouein/42-libft.git](https://github.com/SamirZouein/42-libft.git)
cd 42-libft
make
