# Experiment with the make command.
Start: A1 A2
	@echo Start
A1: A3
	@echo A1
A2: A3
	@echo A2
A3:
	@echo A3

# make 
# A3
# Al
# A2
# Start

# In your Makefile, the sequence of execution is determined by the dependencies listed. Here’s the breakdown:

# Start depends on A1 and A2. So, make first ensures A1 and A2 are up to date.

# A1 depends on A3. So, make first ensures A3 is up to date before executing A1.

# A2 also depends on A3. Since A3 is already up to date, it moves on to A2.

# So, the output is:

# make checks A1: It sees A3 as a prerequisite and executes it, printing A3.

# After A3, it prints Al from A1.

# Next, make moves to A2, but A3 doesn't need to be executed again, so it prints A2.

# Finally, it prints Start from the Start rule.