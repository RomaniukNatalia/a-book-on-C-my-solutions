BASE = /home/natali/projects/A_Book_on_C__Programs/P534_UseMake_P489_Exercise30_P476_Ordered_Binary_tree/
CC = gcc
CFLAGS = -O -Wall
EFILE = $(BASE)my_program  # Specify the executable file name
INCLS = -I$(LOC)
LIBS = 
LOC = $(BASE)
OBJS = main.o tree.o
$(EFILE): $(OBJS)
	@echo "linking ..."
	@$(CC) $(CFLAGS) -o $(EFILE) $(OBJS) $(LIBS)
$(OBJS): tree.h
	$(CC) $(CFLAGS) $(INCLS) -c $*.c
clean:  # Rule to clean up the directory. 
	rm -f $(OBJS) $(EFILE)
#Run "make clean" to remove the object files and the executable before rebuilding with make
#make clean
#make
#./my_program

#BASE = /home/natali/projects/A_Book_on_C__Programs/P534_UseMake_P489_Exercise30_P476_Ordered_Binary_tree/  # Base directory
# CC = gcc  # Compiler
# CFLAGS = -O -Wall  # Compiler flags
# EFILE = $(BASE)my_program  # Specify the executable file name
# INCLS = -I$(LOC)  # Include directories
# LIBS =  # Libraries (none specified)
# LOC = $(BASE)  # Location of source files
# OBJS = main.o tree.o  # Object files
# $(EFILE): $(OBJS)  # Rule to link the executable # Link the object files to create the executable
# 	@echo "linking ..."
# 	@$(CC) $(CFLAGS) -o $(EFILE) $(OBJS) $(LIBS)  
# $(OBJS): tree.h  # Rule to compile object files, specifying dependency on tree.h # Compile source file into object file
# 	$(CC) $(CFLAGS) $(INCLS) -c $*.c  


#%.o: %.c tree.h  # Rule to compile .c files into .o files
#	$(CC) $(CFLAGS) $(INCLS) -c $< -o $@  # Compile source file into object file



