/*
 * ICS 2175 - Introduction to Computer Programming
 * Laboratory 01 - Exercise 03: Personalised Calculation
 *
 * Student Name: John Maina Macharia
 * Registration Number: ENB211-0011/2023
 * Variant ID: pricing
 * Scenario: Campus Printing Desk
 *
 * Instructions:
 *   - Record your assigned variant details above.
 *   - Use the two input values given for your variant.
 *   - Perform the required arithmetic operation.
 *   - Store the result in a meaningfully named variable.
 *   - Print the result using the required output label.
 */

#include <stdio.h>

int main(void)
{
    int pages_printed = 140;
    float cost_per_page = 3.50f;
    float printing_cost;

    printing_cost = pages_printed * cost_per_page;

    printf("Printing cost: KSh %.2f\n", printing_cost);

    return 0;
}
