#include <stdio.h>
void swapNumbers(int *x, int *y);
int main ()
{
  int a;
  int b;
  scanf("%d %d", &a, &b);

  printf("Before swaping: a=%d, and b=%d", a, b);
  swapNumbers(a, b);
  printf("After swaping: a=%d, and b=%d", a, b);
  return 0;
}
void swapNumbers(int *x, int *y)
{
int temp;
  temp=*x;
  *x=*y;
  *y=temp;
}
