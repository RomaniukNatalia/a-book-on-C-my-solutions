/*In the early days o f MS-DOS, a control-z character within the file was used as an
end-of-file mark. Although this is not done now, if a file has a control-z in it, and it
is opened as a text file for reading, characters beyond the control-z may be inacces­
sible. Write a program with the following lines in it:

What gets printed? (Does the program act differen tly on a UNIX system?) In MS-
DOS, try the command
type tmp
Only the characters before the control-z are printed. How do you know that there
are more characters in the file? Hint: Try the dir command. Normally, control-z
characters are not found in text files, but they certainly can occur in binary files.
Subtle problems can occur if you open a binary file for processing with mode " r "
instead of "rb".*/
#include <stdio.h>
//#include <stdlib.h> //it contains the function prototype for exit()

int main(int argc, char **argv){
    char cntrl_z = '\032' ; /* octal escape for control-z */
    int c;
    FILE *ifp, *ofp;
    ofp = fopen("tmp", "w");
    fprintf(ofp, "%s%c%s\n", "A is for apple ", cntrl_z, " and alphabet pie.");
    fclose(ofp);
    ifp = fopen("tmp", "r"); /*open f o r  r e a d i n g, infile pointer*/
    while ((c = getc(ifp)) != EOF){ /*print the file*/
        putchar(c);
    }
    fclose(ifp);
    printf("\n---\n");
    ifp = fopen("tmp", "rb");  /* open as a binary file*/
    while ((c = getc(ifp)) != EOF){ /*print the file*/
        putchar(c);
    }
    return 0;
}
/*
On systems following the MS-DOS convention, when you open the file as a text file ("r"), 
the control-z character ('\032') is interpreted as the end-of-file marker. 
This causes the reading process to stop at the control-z character, 
ignoring any subsequent characters. So, you'll get output like:
    A is for apple 
    ---
The second part of the program, which opens the file as a binary file ("rb"), 
doesn't treat control-z as an end-of-file marker. Instead, it reads the entire file, 
including the control-z character. Thus, you'll get output like:
    A is for apple  and alphabet pie.
    ---
On UNIX systems, the control-z character is treated as any other character, and you’ll see:
    A is for apple  and alphabet pie.
    ---
    A is for apple  and alphabet pie.
To confirm there are more characters in the file beyond the control-z in MS-DOS, 
you can use dir to view the file size, which will show that more characters exist 
beyond what was printed with type tmp. This highlights the importance of using 
the correct mode ("rb" for binary files) to avoid such subtle issues. 
*/

//gcc P549_Exercise22_control_z.c
//./a.out
/*
A is for apple  and alphabet pie.

---
A is for apple  and alphabet pie.
*/
//cat tmp
/*
A is for apple  and alphabet pie.
*/