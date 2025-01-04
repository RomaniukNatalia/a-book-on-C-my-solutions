/*Let us illustrate the use of file descriptors with a program that reads 
from one file and writes to another, changing the case of each letter.
Change the case of letters in a file.*/
#include <stdio.h>
#include <ctype.h>
#include <fcntl.h>
#include <unistd.h>  /* use io.h in MS_DOS, the function prototypes for open() and read() */

#define BUFSIZE 1024

int main(int argc, char **argv) {
    char mybuf[BUFSIZE], *p;
    int in_fd, out_fd, n;

    if (argc != 3) {
        fprintf(stderr, "Usage: %s <input file> <output file>\n", argv[0]);
        return 1;
    }

    in_fd = open(argv[1], O_RDONLY);/*If there are no errors, the function returns a file descriptor; otherwise,
the value -1 is returned. The identifier i n _fd is mnemonic for “in file descriptor.” On
both MS-DOS and UNIX systems, the symbolic constant 0_RD0NLY is given in fcntlh. It is
mnemonic for “open for reading only.”*/
    if (in_fd < 0) {
        perror("Error opening input file");
        return 1;
    }

    out_fd = open(argv[2], O_WRONLY | O_EXCL | O_CREAT, 0600);/*we are specifying that the file is to be opened fo r writing
only, that the file is to be opened exclusively (meaning that it is an error i f the file
already exists), and that the file is to be created if it does not exist, 0_EXCL gets used
only with 0_CREAT. If the file is created, then the third argument sets the file permis­
sions; otherwise, the argument has no effect.*/
    if (out_fd < 0) {
        perror("Error opening output file");
        close(in_fd);
        return 1;
    }

    while ((n = read(in_fd, mybuf, BUFSIZE)) > 0) {/*we are specifying that the file is to be opened fo r writing
only, that the file is to be opened exclusively (meaning that it is an error i f the file
already exists), and that the file is to be created if it does not exist, 0_EXCL gets used
only with 0_CREAT. If the file is created, then the third argument sets the file permis­
sions; otherwise, the argument has no effect.*/
        for (p = mybuf; p - mybuf < n; ++p) {
            if (islower(*p)) {
                *p = toupper(*p);
            } else if (isupper(*p)) {
                *p = tolower(*p);
            }
        }
        if (write(out_fd, mybuf, n) != n) {/*n characters in mybuf are written to the stream indicated by out_fd.*/
            perror("Error writing to output file");
            close(in_fd);
            close(out_fd);
            return 1;
        }
    }

    if (n < 0) {
        perror("Error reading input file");
    }

    close(in_fd);
    close(out_fd);
    return 0;
}




//#include <stdio.h>
// #include <ctype.h>
// #include <fcntl.h>
// #include <unistd.h>  /* use io.h in MS_DOS */

// #define BUFSIZE 1024

// int main(int argc, char **argv){
//     char mybuf[BUFSIZE], *p;
//     int in_fd, out_fd, n;

//     in_fd = open(argv[1], O_RDONLY);
//     out_fd = open(argv[2], O_WRONLY | O_EXCL | O_CREAT, 0600);
//     while ((n = read(in_fd, mybuf, BUFSIZE)) > 0)
//     {
//         for (p = mybuf; p - mybuf < n; ++p)
//         {
//             if (islower(*p))
//             {
//                 *p = toupper(*p);
//             }
//             else if(isupper(*p))
//             {
//                 *p = tolower(*p);
//             }
//         }
//         write(out_fd, mybuf, n);
//     }
//     close(in_fd);
//     close(out_fd);
//     return 0;
// }
