# ICS 2175 – Laboratory 01 Report

## 1. Cover Information

- **Student Full Name:** Newton Otieno
- **Registration Number:** ENB211-0117/2025
- **Programme:** [Enter your programme]
- **GitHub Username:** newtonotieno25-bot
- **Assigned Scenario:** Stationery order cost
- **Variant ID:** V01
- **Date:** 16 December 2026

## 2. Objectives

The objectives of this laboratory were:

1. To understand the basic structure of a C program.
2. To write and execute a simple C program that displays a message.
3. To learn how to declare, initialise and use variables in C.
4. To understand the `int`, `float`, `double` and `char` data types.
5. To use `printf()` and appropriate format specifiers to display values.
6. To perform a personalised arithmetic calculation using assigned input values.
7. To practise compiling, testing and managing C source code.

## 3. Software and Hardware Environment

- **Operating System:** Windows 11 with Ubuntu running through Windows Subsystem for Linux (WSL).
- **IDE/Development Environment:** Ubuntu terminal.
- **Compiler:** GCC 15.2.0.
- **Python:** Python 3.14.4, used to retrieve my assigned variant.
- **Hardware:** [Enter your computer model and RAM if known.]

I used Ubuntu through WSL to access the laboratory repository and compile and execute my C programs.

## 4. Code::Blocks Installation and Configuration

I used Ubuntu through Windows Subsystem for Linux rather than Code::Blocks because I encountered difficulties using Code::Blocks on Windows.

I checked that GCC was available by running:

`gcc --version`

The installed compiler was GCC 15.2.0.

I used the Ubuntu terminal to navigate to my laboratory repository, compile the C source files and run the resulting programs.

This allowed me to complete and test the exercises using the GCC compiler.

## 5. Hello Kioto Implementation

For Exercise 1, I created a C program that displays the required greeting and introduces my course.

The program uses the `stdio.h` header file to access the `printf()` function.

The main statements were:

```c
#include <stdio.h>

int main(void)
{
    printf("Hello, Kioto!\n");
    printf("I am learning C programming in ICS 2175 at JKUAT.\n");

    return 0;
}
```

The program produced the following output:

```text
Hello, Kioto!
I am learning C programming in ICS 2175 at JKUAT.
```

The output confirmed that the program executed successfully.

## 6. Explanation of C Program Structure

A C program contains several important elements:

- **`#include <stdio.h>`:** Includes the standard input and output library, which provides functions such as `printf()`.
- **`main()` function:** The main function is the starting point of program execution.
- **Statements:** Instructions that tell the computer what operations to perform. Most C statements end with a semicolon.
- **Braces `{ }`:** Mark the beginning and end of a function or block of code.
- **`return 0;`:** Indicates that the program completed successfully.

Understanding these elements helped me write and execute my first C programs.

## 7. Variables and Data Types

In Exercise 2, I declared and initialised four variables using different C data types.

The variables were:

```c
int numberOfStudents = 21;
float averageScore = 3.14f;
double mathematicalValue = 2.718281;
char grade = 'A';
```

The data types have different purposes:

- **`int`:** Stores whole numbers.
- **`float`:** Stores decimal numbers using single precision.
- **`double`:** Stores decimal numbers using double precision.
- **`char`:** Stores a single character.

I used the following format specifiers with `printf()`:

| Data type | Format specifier |
|---|---|
| int | `%d` |
| float | `%f` |
| double | `%f` |
| char | `%c` |

The program produced this output:

```text
Integer value: 21
Float value: 3.140000
Double value: 2.718281
Character value: A
```

This exercise helped me understand how different data types store values and how to display them correctly.

## 8. Personalised Calculation

My assigned variant was **V01**, with the scenario **Stationery order cost**.

The assigned input values were:

- Number of items: 25
- Cost per item: 6
- Required operation: Multiplication
- Required output label: `Total cost`

I multiplied the number of items by the cost per item.

Calculation:

`25 × 6 = 150`

The program displayed:

```text
Total cost: 150
```

This exercise helped me apply variables and arithmetic operators to solve a practical problem using my assigned values.

## 9. Testing and Troubleshooting

I compiled and tested the three programs using GCC in the Ubuntu terminal.

I used the following compilation command for each exercise:

```bash
gcc -std=c11 -Wall -Wextra -pedantic src/exercise01_hello_kioto.c -o exercise01
gcc -std=c11 -Wall -Wextra -pedantic src/exercise02_variables.c -o exercise02
gcc -std=c11 -Wall -Wextra -pedantic src/exercise03_personalised_calculation.c -o exercise03
```

I executed the compiled programs using:

```bash
./exercise01
./exercise02
./exercise03
```

All three programs produced the expected output.

During variant lookup, I encountered an issue caused by an extra `PYEOF` line at the end of the Python script. I removed the extra line and reran the script successfully.

The variant lookup confirmed my registration number, V01, the stationery order cost scenario and the assigned input values.

## 10. GitHub Workflow

I worked with the laboratory repository in the following directory:

`/mnt/d/newton/kioto-ics2175-c-lab01`

My GitHub username is `newtonotieno25-bot`.

My student branch is:

`student/ENB211-0117/2025/lab01`

I used Git to work with the repository and followed the laboratory instructions for organising my work.

**To complete this section:** Add the link to your fork, your meaningful commit history and your pull request after completing and pushing your changes.

## 11. Screenshots

The following evidence should be included:

1. Screenshot showing the output of Exercise 1.
2. Screenshot showing the output of Exercise 2.
3. Screenshot showing the output of Exercise 3.
4. Screenshot showing the successful compilation commands.
5. Screenshot showing the GitHub repository and student branch.
6. Screenshot showing the commit history and pull request.

The exercise output screenshot shows the results of the three completed programs.

[Insert your combined exercise output screenshot here.]

## 12. Individual Reflection

Through this laboratory, I learned how to write, compile and execute C programs.

I gained a better understanding of variables, data types, format specifiers and arithmetic operations. I also learned the importance of including the correct header files and writing the correct structure of a C program.

One challenge I encountered was using Code::Blocks on Windows. I overcame this by using Ubuntu through WSL and compiling my programs with GCC.

I also learned how to use a Python script to retrieve my personalised assignment values and how to troubleshoot an issue in the script.

In future programming tasks, I will pay more attention to compiler warnings, test my programs carefully and organise my source code and evidence before submitting my work.

## 13. Conclusion

This laboratory introduced me to the fundamentals of C programming. I successfully completed and tested the three exercises covering basic output, variables and data types, and personalised arithmetic calculations.

I also gained practical experience using GCC in Ubuntu and learned how to troubleshoot a programming-related issue.

The laboratory improved my understanding of C programming and provided a foundation for more advanced programming exercises.