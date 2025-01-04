/*Is T u rb o C available to you? I f so, make the fo llo w in g m o d ific a tio n s to the
change_case program we presented in Section 11.8, “File Descriptor Input/Output,”
on page 515. Include the standard header files io.h and sys\stat.h. Replace the octal
constant 0600 by S_IREAD | S_IWRITE. (These symbolic constants are discussed
in the Turbo C manual.) With these changes the program should compile and exe­cute. Does it?*/
/*The error emphasizes under S_IREAD and S_IWRITE in Visual Studio Code might be due to 
the fact that these constants are somewhat outdated. Modern systems prefer S_IRUSR and S_IWUSR 
for setting read and write permissions for the owner of the file. These new constants are 
more portable and align with POSIX standards.*/

/*Let us illustrate the use of file descriptors with a program that reads 
from one file and writes to another, changing the case of each letter.
Change the case of letters in a file.*/
#include <stdio.h>
#include <ctype.h>
#include <fcntl.h>
#include <unistd.h>  /* use io.h in MS_DOS, the function prototypes for open() and read() */
#include <sys/stat.h>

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
    //out_fd = open(argv[2], O_WRONLY | O_EXCL | O_CREAT, 0060);
    //out_fd = open(argv[2], O_WRONLY | O_EXCL | O_CREAT, S_IREAD | S_IWRITE);
    out_fd = open(argv[2], O_WRONLY | O_EXCL | O_CREAT, S_IRUSR | S_IWUSR);/*we are specifying that the file is to be opened fo r writing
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

//gcc P551_Exercise25_P515_File_descriptors_input_output.c
//./a.out P551_Exercise25_P515_File_descriptors_input_output.c out_file
//cat out_file


// #include <stdio.h>
// #include <ctype.h>
// #include <fcntl.h>
// #include <unistd.h>
// #include <sys/stat.h>

// #define BUFSIZE 1024

// int main(int argc, char **argv) {
//     char mybuf[BUFSIZE], *p;
//     int in_fd, out_fd, n;
    
//     if (argc != 3) {
//         fprintf(stderr, "Usage: %s <input file> <output file>\n", argv[0]);
//         return 1;
//     }
    
//     in_fd = open(argv[1], O_RDONLY);
//     if (in_fd < 0) {
//         perror("Error opening input file");
//         return 1;
//     }
    
//     out_fd = open(argv[2], O_WRONLY | O_EXCL | O_CREAT, S_IRUSR | S_IWUSR);
//     if (out_fd < 0) {
//         perror("Error opening output file");
//         close(in_fd);
//         return 1;
//     }
    
//     while ((n = read(in_fd, mybuf, BUFSIZE)) > 0) {
//         for (p = mybuf; p - mybuf < n; ++p) {
//             if (islower(*p)) {
//                 *p = toupper(*p);
//             } else if (isupper(*p)) {
//                 *p = tolower(*p);
//             }
//         }
        
//         if (write(out_fd, mybuf, n) != n) {
//             perror("Error writing to output file");
//             close(in_fd);
//             close(out_fd);
//             return 1;
//         }
//     }
    
//     if (n < 0) {
//         perror("Error reading input file");
//     }
    
//     close(in_fd);
//     close(out_fd);
    
//     return 0;
// }

