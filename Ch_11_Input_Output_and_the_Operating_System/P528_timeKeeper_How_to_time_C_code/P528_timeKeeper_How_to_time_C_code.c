//gcc -c P528_timeKeeper_How_to_time_C_code.c prototypes.h
//ar rv u_lib.a P528_timeKeeper_How_to_time_C_code.o prototypes.h.gch
//ranlib u_lib.a
//gcc -o pgm P530_mult_time.c u_lib.a
//./pgm
#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include "prototypes.h"

#define  MAXSTRING 100

typedef struct{
    clock_t begin_clock, save_clock;
    time_t begin_time, save_time;
} time_keeper;

static time_keeper tk; /*known only to this file*/

void start_time(void){
    tk.begin_clock = tk.save_clock = clock();
    tk.begin_time = tk.save_time = time(NULL);
}

double prn_time(void){
    char s1[MAXSTRING], s2[MAXSTRING];
    int field_width, n1, n2;
    double clocks_per_second = (double) CLOCKS_PER_SEC,
            user_time, real_time;
    user_time = (clock() - tk.save_clock) / clocks_per_second;
    real_time = difftime(time(NULL), tk.save_time);
    tk.save_clock = clock();
    tk.save_time = time(NULL);

    /*print the values found, and do it neatly*/
    n1 = sprintf(s1, "%.1f", user_time);
    n2 = sprintf(s2, "%.1f", real_time);
    field_width = (n1 > n2) ? n1 : n2;
    printf("%s%*.1f%s\n%s%*.1f%s\n\n",
        "User time: ", field_width, user_time, " seconds",
        "Real time: ", field_width, real_time, " seconds");
    return user_time;
}

/*
To automatically generate a Makefile for your commands, you can use the `-M` option with `gcc` to generate dependency information. However, the `-M` option alone won't create a complete Makefile; it helps in generating dependency rules. Here's how you can do it:

1. **Generate Dependency Files**: Use `gcc -M` to create dependency files for your source files.
2. **Include Dependency Files in Makefile**: Modify your Makefile to include these dependency files.

Here's an example of how you can set this up:

### Step 1: Generate Dependency Files
Run the following command to generate a dependency file for `P528_timeKeeper_How_to_time_C_code.c`:

```sh
gcc -M P528_timeKeeper_How_to_time_C_code.c > P528_timeKeeper_How_to_time_C_code.d
```

### Step 2: Create the Makefile
Here's a Makefile that uses the generated dependency files:

```makefile
CC = gcc
CFLAGS = -O -Wall
AR = ar
ARFLAGS = rv
RANLIB = ranlib
EFILE = pgm
LIB = u_lib.a
OBJS = P528_timeKeeper_How_to_time_C_code.o
DEPS = P528_timeKeeper_How_to_time_C_code.d

all: $(EFILE)

$(EFILE): P530_mult_time.o $(LIB)
	$(CC) $(CFLAGS) -o $@ $^

$(LIB): $(OBJS)
	$(AR) $(ARFLAGS) $@ $^
	$(RANLIB) $@

-include $(DEPS)

%.o: %.c
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	rm -f $(OBJS) $(LIB) $(EFILE) P530_mult_time.o
```

### Explanation:
- **Dependency Generation**: The `-M` option generates a `.d` file containing the dependencies for each source file.
- **Including Dependencies**: The `-include $(DEPS)` line includes the generated dependency files in the Makefile.
- **Compilation and Linking**: The rules specify how to compile the source files into object files, create the static library, and link the final executable.

### Running the Makefile
1. Generate the dependency file:
   ```sh
   gcc -M P528_timeKeeper_How_to_time_C_code.c > P528_timeKeeper_How_to_time_C_code.d
   ```
2. Run `make` to build the project:
   ```sh
   make
   ```

This setup ensures that your Makefile automatically handles dependencies and recompiles only the necessary parts of your project. Let me know if you need further assistance!

Source: Conversation with Copilot, 10/7/2024
(1) Makefile Tutorial By Example. https://makefiletutorial.com/.
(2) Automatic Prerequisites (GNU make). https://www.gnu.org/software/make/manual/html_node/Automatic-Prerequisites.html.
(3) Makefile auto dependencies with GCC | Keep It With Mine - defraine.net. https://bruno.defraine.net/techtips/makefile-auto-dependencies-with-gcc/.
(4) Using make and writing Makefiles - Swarthmore College. https://www.cs.swarthmore.edu/~newhall/unixhelp/howto_makefiles.html.
*/