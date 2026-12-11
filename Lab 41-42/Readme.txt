This C program demonstrates the four types of storage classes in C: Auto, Register, Static, and Extern. 
It explains how variables are declared, initialized, and how their values behave during program execution.

1. Auto Variable: The auto keyword declares a local variable.
Here, i is initialized to 1 and has local scope within the main() function.

2. Register Variable: The register keyword suggests storing a variable in a CPU register for faster access. 
Here, j is initialized to 2.

3. Extern Variable: The extern keyword declares a global variable that is defined elsewhere.
Here, x accesses the global variable initialized to 100.

4. Static Variable: The static keyword allows a local variable to retain its value between function 
  Here, a is initialized to 10 and increments every time the display() function is called.
