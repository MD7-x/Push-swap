 
# push_swap

A sorting algorithm project from **42 / 1337**.

The goal of `push_swap` is to sort a stack of integers using a limited set of operations, while producing the smallest possible sequence of instructions.

The challenge is not simply sorting numbers — it's finding an efficient strategy that minimizes the number of operations.

## 📌 Project Overview

`push_swap` is a program that sorts a list of integers using two stacks:

- **Stack A** — contains the initial numbers.
- **Stack B** — used as an auxiliary stack during sorting.

The program outputs a sequence of operations that sorts the numbers in ascending order in Stack A.

## ⚙️ Available Operations

| Operation | Description |
|---|---|
| `sa` | Swap the first two elements of Stack A |
| `sb` | Swap the first two elements of Stack B |
| `ss` | Execute `sa` and `sb` |
| `pa` | Push the top element of B to A |
| `pb` | Push the top element of A to B |
| `ra` | Rotate Stack A upward |
| `rb` | Rotate Stack B upward |
| `rr` | Execute `ra` and `rb` |
| `rra` | Reverse rotate Stack A |
| `rrb` | Reverse rotate Stack B |
| `rrr` | Execute `rra` and `rrb` |

## 🛠️ Compilation

Clone the repository:

```bash
git clone <your-repository-url>
cd push_swap
```

Compile the project:

```bash
make
```

Clean object files:

```bash
make clean
```

Remove object files and the executable:

```bash
make fclean
```

Recompile everything:

```bash
make re
```

## 🚀 Usage

Run the program with a list of integers:

```bash
./push_swap 4 67 3 87 23
```

You can also pass the numbers as a single string:

```bash
./push_swap "4 67 3 87 23"
```

The program prints the operations needed to sort the input.

## 🧪 Testing

You can test the output using a checker:

```bash
ARG="4 67 3 87 23"
./push_swap $ARG | ./checker_linux $ARG
```

A successful result should be:

```text
OK
```

## 🧠 What I Learned

Through this project, I developed a better understanding of:

- Algorithm design and problem-solving.
- Time and space complexity.
- Data structures, especially stacks.
- Linked lists and pointer manipulation.
- Memory allocation and memory management in C.
- Input validation and error handling.
- Optimization and reducing the number of operations.

## 📚 About

**Project:** push_swap  
**School:** 42 / 1337  
**Language:** C  
**Standard:** C / Norminette

---

*The objective is simple: sort the numbers using as few operations as possible.*
