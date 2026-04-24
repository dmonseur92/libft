_This project has been created as part of the 42 curriculum by dmonseur._

# Libft

## 📄 Description

Libft is a custom implementation of essential functions from the C standard library, along with additional utilities and a linked list API.

The goal of this project is to build a strong understanding of:

- memory management
- pointers
- low-level string manipulation
- data structures

This library serves as a foundation for many future 42 projects.

---

## ⚙️ Instructions

### Compilation

```bash
make
```

### Available commands

```bash
make        # compile the library
make clean  # remove object files
make fclean # remove object files + library
make re     # rebuild everything
```

### Usage

Include the header in your project:

```c
#include "libft.h"
```

Compile with:

```bash
gcc -Wall -Wextra -Werror main.c -L. -lft
```

---

## 📚 Functions Overview

### 🔤 Character functions

| Function     | Description                        |
| ------------ | ---------------------------------- |
| `ft_isalpha` | Check if character is alphabetic   |
| `ft_isdigit` | Check if character is a digit      |
| `ft_isalnum` | Check if character is alphanumeric |
| `ft_isascii` | Check if character is ASCII        |
| `ft_isprint` | Check if character is printable    |
| `ft_tolower` | Convert character to lowercase     |
| `ft_toupper` | Convert character to uppercase     |

---

### 🔢 Conversion

| Function  | Description               |
| --------- | ------------------------- |
| `ft_atoi` | Convert string to integer |
| `ft_itoa` | Convert integer to string |

---

### 🧠 Memory functions

| Function     | Description                         |
| ------------ | ----------------------------------- |
| `ft_memset`  | Fill memory                         |
| `ft_bzero`   | Set memory to zero                  |
| `ft_memcpy`  | Copy memory (no overlap)            |
| `ft_memmove` | Copy memory (handles overlap)       |
| `ft_calloc`  | Allocate and zero-initialize memory |

---

### 🔤 String functions

| Function      | Description                 |
| ------------- | --------------------------- |
| `ft_strlen`   | Calculate string length     |
| `ft_strlcpy`  | Copy string with size limit |
| `ft_strlcat`  | Concatenate strings safely  |
| `ft_strncmp`  | Compare strings             |
| `ft_strchr`   | Locate character in string  |
| `ft_strdup`   | Duplicate a string          |
| `ft_substr`   | Extract substring           |
| `ft_strjoin`  | Join two strings            |
| `ft_strtrim`  | Trim characters             |
| `ft_split`    | Split string into array     |
| `ft_strmapi`  | Apply function to string    |
| `ft_striteri` | Iterate over string         |

---

### 🖨️ File descriptor output

| Function        | Description                      |
| --------------- | -------------------------------- |
| `ft_putchar_fd` | Output char to file descriptor   |
| `ft_putstr_fd`  | Output string to file descriptor |
| `ft_putendl_fd` | Output string with newline       |
| `ft_putnbr_fd`  | Output number to file descriptor |

---

### 🔗 Linked list functions

| Function          | Description                   |
| ----------------- | ----------------------------- |
| `ft_lstnew`       | Create a new node             |
| `ft_lstadd_front` | Add node at the beginning     |
| `ft_lstadd_back`  | Add node at the end           |
| `ft_lstsize`      | Count nodes                   |
| `ft_lstlast`      | Get last node                 |
| `ft_lstdelone`    | Delete a node                 |
| `ft_lstclear`     | Delete entire list            |
| `ft_lstiter`      | Apply function to each node   |
| `ft_lstmap`       | Create a new transformed list |

---

## 📁 Project Structure

```
.
├── Makefile
├── libft.h
├── ft_*.c
└── README.md
```

---

## 📚 Resources

- GNU C Library documentation
- Stack Overflow
- GeeksforGeeks
- codequoi
- w3schools

---

## 🤖 AI Usage

AI was used as a learning support tool to:

- understand pointer behavior and memory concepts
- clarify linked list operations
- debug specific issues

All code was written manually and tested to ensure full understanding.

---

## 👤 Author

dmonseur
