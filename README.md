# Sorting Algorithms

This project implements several sorting algorithms in C, along with an analysis of their time complexity using Big O notation.

## Description

Each task contains a sorting function that sorts data in ascending order. Where required, a separate file describes the algorithm's time complexity in the best, average, and worst cases.

## Requirements

- Editors: vi, vim, emacs, or VS Code
- Compiled on Ubuntu 20.04 LTS using `gcc` with the flags `-Wall -Werror -Wextra -pedantic`
- All files end with a new line
- Code follows the Betty style
- No global variables
- No more than 5 functions per file
- Header file `sort.h` contains all function prototypes and data structures

## Data Structures

Doubly linked list used by the list-sorting tasks:

```c
typedef struct listint_s
{
    int n;
    struct listint_s *prev;
    struct listint_s *next;
} listint_t;
```

## Files

| File | Description |
|---|---|
| `sort.h` | Header file with prototypes and data structures |
| `0-bubble_sort.c` | Bubble sort function |
| `0-O` | Big O notation of Bubble sort |
| `1-insertion_sort_list.c` | Insertion sort function for a doubly linked list |
| `1-O` | Big O notation of Insertion sort |

## Compilation

Bubble sort:

```bash
gcc -Wall -Wextra -Werror -pedantic -std=gnu89 0-bubble_sort.c 0-main.c print_array.c -o bubble
```

Insertion sort:

```bash
gcc -Wall -Wextra -Werror -pedantic -std=gnu89 1-main.c 1-insertion_sort_list.c print_list.c -o insertion
```

## Example

Bubble sort output:

```text
$ ./bubble
19, 48, 99, 71, 13, 52, 96, 73, 86, 7

19, 48, 71, 99, 13, 52, 96, 73, 86, 7
...
7, 13, 19, 48, 52, 71, 73, 86, 96, 99
```

## Authors

- aishameteb-hub
- Roqayaalnemary
