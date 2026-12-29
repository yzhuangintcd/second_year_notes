# Practical One


The object of this simple practical, worth 10 marks, is to get familiar with using a command-line window to the point of being able to compile and run a pthread-based program.

You should run your `makex1` from the directory containing this one. It should be where you ran the `welcome` program. **Make sure that your student-id is correct**.

A file called `helloworlds.c` should have been generated.

Modify line 5 (`#define USERNAME "username"`) to replace `username` with your TCD username.


Compile the code - warnings are OK, but there should be no errors:

```
cc -o hws helloworlds -pthread
```


Run the executable (your username should appear several times, as well as some number between 1 and 19 at the end):

```
./hws
```


Obtain a log of the compilation and running of the program by either:
selecting it from your terminal window, copying it, and pasting in a text file called `p1.log`.
Or running the command:

```
./hws > p1.log
```


Bundle both your source code and logfile into a "tar" archive:

```
tar -r -f P1.tar helloworlds.c p1.log
```

This will create a file called `P1.tar`. **Do not use other zip/compress utilities**. Note that you can run the `tar` command from Windows Powershell.


Submit file `P1.tar` through Blackboard by the deadline.

