/*
Problem Statement:

Write a C program to print a right-angled triangle pattern of asterisks (*).

Input:
- An integer N, representing the number of rows.

Output:
- Print N rows.
- The first row contains 1 asterisk.
- The second row contains 2 asterisks.
- ...
- The Nth row contains N asterisks.

Example:

Input:
5

Output:
*
**
***
****
*****
*/

#include <stdio.h>
int main()
{
  int x, i, j;
  printf("Enter the Value: ");
  scanf("%d", &x);
  for (i = 0; i < x; i++)
  {
    for (j = 0; j < i + 1; j++)
    {
      printf("* ");
    }
    printf("\n");
  }
}