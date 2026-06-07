# 42 Beirut — Piscine C Exercises

A collection of C programming exercises completed during the **42 Beirut Piscine** — a highly competitive, 4-week intensive bootcamp with no teachers, no tutorials, and no hand-holding. Progress is driven entirely by daily challenges, peer code reviews, and an automated grading system called the Moulinette.

All code was written from scratch. No standard library functions unless explicitly allowed by the exercise.

---

## Structure

| Folder | What's Inside |
|---|---|
| `string-functions/` | Rebuilds of standard C string functions |
| `algorithms/` | Sorting, combinations, search, and backtracking |
| `recursion-and-numbers/` | Number output, base conversion, recursive thinking |
| `memory-management/` | Dynamic allocation, 2D arrays, pointer-to-pointer |
| `function-pointers/` | Higher-order functions and dispatch tables in C |
| `structs-and-headers/` | Multi-file projects with custom structs and .h files |
| `system-calls/` | Unix system calls — open, read, write, close |
| `build-tools/` | Static library creation and Makefile |

---

## Highlights

### 🔵 Ten Queens Puzzle — `algorithms/`
Solves the N-Queens problem on a 10x10 board using a **backtracking algorithm**. `ft_is_safe` checks all three threat directions (column, both diagonals) in a single backwards scan. Finds all 724 solutions recursively.

### 🔵 ft_print_combn — `algorithms/`
Generates all combinations of N digits in ascending order using carry logic — no recursion, pure array manipulation. A real algorithmic problem that requires understanding when each digit has reached its maximum value and cascading the increment correctly.

### 🔵 ft_convert_base — `recursion-and-numbers/`
Converts a number string from **any base to any base** in a single call — binary to hex, octal to decimal, or any custom character set. Combines `ft_atoi_base` and `ft_itoa_base` with full base validation.

### 🔵 do-op — `function-pointers/`
Rebuilds a basic calculator using an **array of function pointers** — one pointer per operator. The operator string is used as a dispatch table index. Handles division and modulo by zero, invalid operators, and argument count validation.

### 🔵 ft_hexdump — `system-calls/`
Rebuilds the Unix `hexdump -C` command using only system calls. Displays file contents in three columns: byte offset, hex values, and printable ASCII — all formatted and aligned manually with no printf.

### 🔵 ft_split — `memory-management/`
Splits a string by a **charset** (multiple separator characters) into a dynamically allocated array of strings. Two-pass approach: first counts words, then allocates and fills. Null-terminates the array with the standard C pointer array convention.

---

## Concepts Covered

- **Pointers** — pointer arithmetic, pointer-to-pointer, function pointers, arrays of function pointers
- **Memory management** — malloc, free, 2D allocation, no memory leaks
- **String handling** — rebuilt from scratch: strcpy, strncpy, strlcpy, strlcat, strncmp, strstr, strdup, strjoin, split, atoi, and more
- **Algorithms** — selection sort, binary search, backtracking, combinations
- **Base conversion** — numbers in any base, both directions
- **System calls** — open, read, write, close, strerror, errno, basename
- **Multi-file projects** — header files, include guards, static libraries, Makefiles
- **Higher-order functions** — foreach, map, any, count_if, is_sort — all implemented in C using function pointers

---

## About 42 Beirut

42 is a global network of tuition-free coding schools with a unique peer-based learning model — no teachers, no lectures, no traditional curriculum. The Piscine is the admission process: a 4-week immersive bootcamp in C where candidates are evaluated entirely on what they build and how they review others' code.

I completed the Piscine in February 2025. Admission to the full 42 Beirut program was granted shortly after. The full program is currently on hold due to regional circumstances.

---

## Author

**Hassan Nasrallah**
[github.com/HassanNass](https://github.com/HassanNass)
