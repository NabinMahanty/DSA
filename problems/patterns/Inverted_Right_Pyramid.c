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
      printf("* ");
    }
    printf("\n");
  }
}