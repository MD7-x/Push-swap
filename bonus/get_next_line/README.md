*This project has been created as part of the 42 curriculum by mudouch.*

# Get Next Line

## Description

Get Next Line is a project written in C. The goal is to create a function that reads and returns one line at a time from a file descriptor.

The function uses `read()` to read data and a static variable to save any remaining characters for the next call.

Each returned line includes the `\n` character if it exists. The function returns `NULL` when there is nothing left to read or when an error occurs.

## Instructions

The project contains three mandatory files:

- `get_next_line.c`
- `get_next_line_utils.c`
- `get_next_line.h`

To compile the project with a test `main.c`:

`cc -Wall -Wextra -Werror -D BUFFER_SIZE=42 get_next_line.c get_next_line_utils.c main.c -o gnl`

To run:

`./gnl`

`BUFFER_SIZE` controls how many bytes are read at once. The project must work with different buffer sizes and also compile without defining `BUFFER_SIZE` on the command line.

## Algorithm

My algorithm follows these steps:

1. **Read:** Read data from the file descriptor using `read()` and `BUFFER_SIZE`.
2. **Save:** Store the data in a static variable so it remains available between function calls.
3. **Check:** Check whether the saved data contains a newline (`\n`).
4. **Repeat:** If no newline is found and the file has not ended, continue reading and joining the data.
5. **Extract:** When a newline is found, extract and return the line, including `\n`.
6. **Keep the rest:** Save any characters after the newline for the next call.
7. **Handle EOF:** If the file ends and characters remain, return them as the last line. Otherwise, return `NULL`.
8. **Handle errors:** Free the necessary allocated memory and return `NULL` if an error occurs.

### Why I chose this algorithm

I chose this algorithm because it is simple to understand and separates reading, saving, and extracting lines.

The static variable is important because it keeps unread data between calls. This avoids losing characters when a single `read()` retrieves more than one line.

The algorithm also avoids reading the whole file at once and works with different line lengths and buffer sizes.

## Resources

- [read() manual](https://man7.org/linux/man-pages/man2/read.2.html) — Understanding how reading from a file descriptor works.
- [malloc() and free() manual](https://man7.org/linux/man-pages/man3/malloc.3.html) — Understanding dynamic memory allocation.
- 42 Get Next Line subject — Project requirements and expected behavior.

### AI Usage

I used AI to help understand C concepts such as static variables, file descriptors, memory management, and the behavior of `read()`.

The goal was to better understand the concepts and the algorithm used in the project.