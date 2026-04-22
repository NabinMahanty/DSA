/*"""
Problem: Right-Angled Number Triangle

Write a program that takes an integer n,
and prints a right-angled triangle pattern using numbers.

Input:
- n: number of rows (positive integer)

Output:
- Print a right-angled triangle where each row contains numbers from 1 to row number

Example:
Input: n = 3
Output:
1
1 2
1 2 3

Example 2:
Input: n = 5
Output:
1
1 2
1 2 3
1 2 3 4
1 2 3 4 5
"""*/

#include <stdio.h>
int main()
{
  int x, i, j;
  printf("Enter the value: ");
  scanf("%d", &x);
  for (i = 0; i < x; i++)
  {
    for (j = 0; j < i + 1; j++)
    {
      printf("%d", j + 1);
    }
    printf("\n");
  }
}