/*When a pipe is filled to capacity on your system, how many characters does it hold?
Write a program to find out. Hint: Write characters into the pipe until it blocks.*/
/*This modification writes 4KB at a time and sets the pipe to non-blocking mode 
to prevent the program from hanging indefinitely. It will stop when the pipe is full and 
output the total capacity.*/
#include <stdio.h>
#include <unistd.h>
#include <errno.h>
#include <fcntl.h>

#define BUFFER_SIZE 4096  // 4 KB

int main() {
    int pipe_fds[2];
    if (pipe(pipe_fds) == -1) {
        perror("pipe() failed");
        return 1;
    }

    // Set the pipe to non-blocking mode
    fcntl(pipe_fds[1], F_SETFL, O_NONBLOCK);

    int capacity = 0;
    char buffer[BUFFER_SIZE];
    
    while (1) {
        int written = write(pipe_fds[1], buffer, BUFFER_SIZE);
        if (written == -1) {
            if (errno == EAGAIN || errno == EWOULDBLOCK) {
                break;
            } else {
                perror("write() failed");
                return 1;
            }
        }
        capacity += written;
    }

    printf("Pipe capacity: %d characters\n", capacity);

    close(pipe_fds[0]);
    close(pipe_fds[1]);
    return 0;
}



//gcc P587_Exercise7_pipe_capacity.c
//./a.out 
/*
Pipe capacity: 65536 characters
*/