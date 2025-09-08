# System Calls Examples

This Concept illustrations for System calls contains various C++ examples demonstrating different system calls in Unix/Linux environments. Each example focuses on specific system programming concepts.

## Table of Contents

1. [BUFFERED UNBUFFRED](#buffered-unbuffered)
2. [Copying a File](#copying-a-file)
3. [Directory Navigation](#directory-navigation)
4. [Process Management](#process-management)
5. [File Operations](#file-operations)
6. [Truncate lseek](#Truncate-lseek)

## BUFFERED UNBUFFRED

This directory contains examples demonstrating the difference between buffered and unbuffered I/O operations in C++.

- `Buffered.cpp`: Example of buffered I/O operations
- `Unbuffered.cpp`: Example of unbuffered I/O operations

## Copying a File

Examples showing different methods to copy files using system calls.

## Directory Navigation

Programs demonstrating how to navigate and manipulate directories using system calls.

## Process Management

Examples related to process creation and management:

- `fork.cpp`: Basic process forking example
- `Multiple_forks.cpp`: Demonstrates multiple process forking

## File Operations

Examples of various file operations including:

- File truncation
- File seeking
- File metadata manipulation

## Truncate lseek

This section demonstrates the use of `truncate()` and `lseek()` system calls:

- `truncate()`: Reduces or extends the size of a file to a specified length
- `lseek()`: Repositions the file offset of the open file description

Example program (`main.cpp`):
1. Opens a file in read-write mode
2. Truncates the file to 10 bytes using `truncate()`
3. Uses `lseek()` to move to the end of the file
4. Reports the new file size

To compile and run:
```bash
g++ main.cpp -o truncate_example
./truncate_example
```

## Prerequisites

- GCC/G++ compiler
- Unix/Linux based operating system
- Basic understanding of C++ programming

## Building and Running

Each directory contains its own source files. To compile and run any example:

```bash
g++ filename.cpp -o output
./output
```

## Author

**Nithin R Kashyap**
