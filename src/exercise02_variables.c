/*
 * ICS 2175 - Introduction to Computer Programming
 * Laboratory 01 - Exercise 02: Variables and Data Types
 *
 * Student Name: John Maina Macharia
 * Registration Number: ENB211-0011/2023
 *
 * Instructions:
 *   - Declare and initialise one int, one float, one double and one char.
 *   - Use meaningful variable names.
 *   - Display each value with the correct printf format specifier.
 */

#include <stdio.h>

int main(void)
{
    int age = 22;
    float height = 1.75f;
    double fees = 85000.50;
    char grade = 'A';

    printf("Age: %d\n", age);
    printf("Height: %.2f m\n", height);
    printf("Fees: KSh %.2f\n", fees);
    printf("Grade: %c\n", grade);

    return 0;
}
