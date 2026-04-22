
/*
Problem: Square Star Pattern

Write a program that takes an integer n,
and prints a square pattern using the '*' character.

Input:
- n: number of rows and columns (positive integer)

Output:
- Print a filled square of stars with n x n dimensions

Example:
Input: n = 3
Output:
* * *
* * *
* * *

Example 2:
Input: n = 4
Output:
* * * *
* * * *
* * * *
* * * *
*/

#include <stdio.h>

int main()
{
  int x, i, j;
  printf("Enter Number: ");
  scanf("%d", &x);
  for (i = 0; i < x; i++)
  {
    for (j = 0; j < x; j++)
    {
      printf("* ");
    }
    printf("\n");
  }
}