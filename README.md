# IPC (Inter-Process Communication)

This project demonstrates basic Inter-Process Communication (IPC) in C using pipes. It shows how to establish communication between parent and child processes using a unidirectional pipe.

## Overview

The project contains a simple implementation of process communication where:

- A child process reads a number from the user
- The child process sends this number to the parent process through a pipe
- The parent process reads the number and displays it

## Project Structure

```tree
src/
  └── pipes.c    # Main implementation of pipe-based IPC
```

## Implementation Details

The program demonstrates several key concepts:

- Creation of pipes using `pipe()`
- Process forking using `fork()`
- File descriptor management
- Basic error handling
- Reading from and writing to pipes

## How to Build and Run

1. Compile the program:

   ```bash
   gcc src/pipes.c -o ipc
   ```

2. Run the executable:

   ```bash
   ./ipc
   ```

3. When prompted, enter a number in the child process, and you'll see it received by the parent process.

## Error Handling

The program includes error handling for:

- Pipe creation failures
- Read/Write operation failures

## License

[Add your chosen license here]

## Author

[Your Name]
