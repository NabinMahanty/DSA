/*"""
Problem: Inverted Numbered Right Triangle

Write a program that takes an integer n,
and prints an inverted right-angled triangle pattern using numbers.

Input:
- n: number of rows (positive integer)

Output:
- Print an inverted right-angled triangle where each row contains numbers from 1 to (n-row+1)

Example:
Input: n = 5
Output:
12345
1234
123
12
1

Example 2:
Input: n = 3
Output:
123
12
1
"""*/

#include <stdio.h>
int main()
{
  int x, i, j;
  printf("Enter the Value: ");
  scanf("%d", &x);
  for (i = x; i > 0; i--)
  {
    for (j = 0; j < i; j++)
    {
      printf("%d", j + 1);
    }
    printf("\n");
  }
}