
/*
 * ICS 2175 - Introduction to Computer Programming
 * Laboratory 01 - Exercise 03: Personalised Calculation
 *
 * Student Name: Newton Otieno
 * Registration Number: ENB211-0117/2025
 * Variant ID: V01
 * Scenario: Stationery order cost
 */

#include <stdio.h>

int main(void)
{
    /* Input values assigned to my variant */
    int numberOfItems = 25;
    int costPerItem = 6;

    /* Calculate the total stationery order cost */
    int totalCost = numberOfItems * costPerItem;

    /* Display the result using the required output label */
    printf("Total cost: %d\n", totalCost);

    return 0;
}
