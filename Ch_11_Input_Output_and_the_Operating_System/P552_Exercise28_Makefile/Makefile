# Experiment with the make command.
go: hello date list
	@echo Goodbye!
hello:
	@echo Hello!
date:
	@date; date; date
list:
	@pwd; 1s

# make (with @):
# Hello!
# Sat Oct 19 21:55:22 EEST 2024
# Sat Oct 19 21:55:22 EEST 2024
# Sat Oct 19 21:55:22 EEST 2024
# /home/natali/projects/A_Book_on_C__Programs/P552_Exercise28_Makefile
# /bin/sh: 1: 1s: not found
# Makefile:9: recipe for target 'list' failed
# make: *** [list] Error 127


# make (without @):
# echo Hello!
# Hello!
# date; date; date
# Sat Oct 19 21:58:52 EEST 2024
# Sat Oct 19 21:58:52 EEST 2024
# Sat Oct 19 21:58:52 EEST 2024
# pwd; 1s
# /home/natali/projects/A_Book_on_C__Programs/P552_Exercise28_Makefile
# /bin/sh: 1: 1s: not found
# Makefile:9: recipe for target 'list' failed
# make: *** [list] Error 127


# make (if a file named hello exists):
# Sat Oct 19 22:02:01 EEST 2024
# Sat Oct 19 22:02:01 EEST 2024
# Sat Oct 19 22:02:01 EEST 2024
# /home/natali/projects/A_Book_on_C__Programs/P552_Exercise28_Makefile
# /bin/sh: 1: 1s: not found
# Makefile:9: recipe for target 'list' failed
# make: *** [list] Error 127

# make (if files named hello and date exist):
# /home/natali/projects/A_Book_on_C__Programs/P552_Exercise28_Makefile
# /bin/sh: 1: 1s: not found
# Makefile:9: recipe for target 'list' failed
# make: *** [list] Error 127