*This activity has been created as part of the 42 curriculum by agarin.*

# get_next_line

## Description

`get_next_line` is a C function that reads from a file descriptor and returns one line at a time.

The goal of this project is to implement a function that can be called repeatedly to read a file descriptor, one line per call, without reading the entire file in advance.

The function prototype is:

```c
char	*get_next_line(int fd);
```

The returned line includes the newline character (`\n`) when one is present. If the last line reaches the end of the input without a newline, that final line is returned as it is. The function returns `NULL` when there is no more content to return or when a read error occurs.

This implementation uses a static variable to preserve unread data between calls.

## Instructions

### Source files

The project is organized around these files:

- `get_next_line.c` — contains `get_next_line` and its two static helper functions, `add_to_rest` and `split_rest`.
- `get_next_line_utils.c` — should contain the utility functions used by the implementation.
- `get_next_line.h` — contains the required declarations and includes.

The implementation shown here calls the following utility functions:

- `ft_strlen`
- `ft_strcpy`
- `ft_strcat`
- `ft_strchr`
- `ft_strldup`

These functions must be available at compilation time.

### Compilation

Compile the source files with the required flags. `BUFFER_SIZE` defines the maximum number of bytes requested by each call to `read()`.

For example:

```bash
cc -Wall -Wextra -Werror -D BUFFER_SIZE=42 \
	get_next_line.c get_next_line_utils.c
```

You can test other buffer sizes, for example:

```bash
cc -Wall -Wextra -Werror -D BUFFER_SIZE=1 \
	get_next_line.c get_next_line_utils.c
```

The project must also compile without explicitly defining `BUFFER_SIZE`, using the default value defined in the header or source code.

### Example usage

A small test program can call `get_next_line` repeatedly and free each returned line:

```c
#include "get_next_line.h"
#include <fcntl.h>
#include <stdlib.h>
#include <stdio.h>
#include <unistd.h>

int	main(void)
{
	int		fd;
	char	*line;

	fd = open("test.txt", O_RDONLY);
	if (fd < 0)
		return (1);
	while ((line = get_next_line(fd)) != NULL)
	{
		printf("%s", line);
		free(line);
	}
	close(fd);
	return (0);
}
```

Compile the test program with the project files:

```bash
cc -Wall -Wextra -Werror -D BUFFER_SIZE=42 \
	main.c get_next_line.c get_next_line_utils.c
```

Then run:

```bash
./a.out
```

## Algorithm

The implementation relies on a static pointer named `rest`. It stores the characters already read from the file descriptor but not yet returned to the caller. Since `rest` is static inside `get_next_line`, its value is preserved between function calls.

### 1. Initialize and validate

At the beginning of `get_next_line`, the function checks that `fd` is not negative and that `BUFFER_SIZE` is positive. If either condition is not met, it returns `NULL`.

If `rest` is still `NULL`, the function allocates one byte and initializes it with the string terminator (`'\0'`). This gives the rest of the algorithm an initially empty string to work with.

### 2. Read and accumulate data

The function allocates a temporary buffer named `content`, with a capacity of `BUFFER_SIZE + 1`.

It then reads while both conditions are true:

- No newline has been found in `rest`.
- The previous call to `read()` returned a positive number of bytes.

Each successful read is null-terminated, then appended to `rest` by `add_to_rest()`.

### 3. Append data with `add_to_rest()`

`add_to_rest()` calculates the combined length of `actual_rest` and `content`, then allocates a new string large enough to contain both strings and the final null terminator.

It copies the old content into the new allocation, frees the old `actual_rest`, appends the newly read content, and returns the resulting string.

This allows the stored data to grow when a line is longer than `BUFFER_SIZE`.

### 4. Extract a line with `split_rest()`

After the reading loop, `split_rest()` extracts the next line from `rest`.

- If `rest` is empty, it frees it, sets the pointer to `NULL`, and returns `NULL`.
- If a newline is found, it duplicates the characters up to and including that newline.
- If characters remain after the newline, it duplicates them into a new `rest` string for the next call.
- If no newline is found, it duplicates all remaining characters as the final line, then frees and clears `rest`.

The returned line is dynamically allocated and must be freed by the caller.

### 5. Preserve data between calls

The static `rest` pointer keeps any characters located after the returned newline. On the next call, the function starts with those stored characters and reads more only if no newline is already present.

This is the central idea of the implementation: read enough data to return one line, return that line, and keep the remaining data for the next call.

## Resources

### Documentation

- [`read(2)` — Linux manual page](https://man7.org/linux/man-pages/man2/read.2.html)
- [`malloc(3)` — Linux manual page](https://man7.org/linux/man-pages/man3/malloc.3.html)
- [`free(3)` — Linux manual page](https://man7.org/linux/man-pages/man3/free.3.html)
- [C static storage duration — cppreference](https://en.cppreference.com/w/c/language/static_storage_duration)

### AI usage

AI was used only to write this README.

The implementation and its behavior should be understood and tested by the student. The README describes the code provided in the conversation; it should be checked against the final versions of all project files before submission.
