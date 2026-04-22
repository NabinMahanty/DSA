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
      printf("%d", i + 1);
    }
    printf("\n");
  }
}