
#include <stdio.h>
#include <stdlib.h>

void reverseArray(int *arr, int size);
int main ()
{
  int *number;
  int n;
  int i;
  scanf("%d", &n);

  number=(int *) calloc(n,sizeof(int)); //dynamically allocate memory of n for the pointer
 printf("%d numbers", n);
  for(i =0; i<n; i++)
    {   
     scanf("%d", &number[i]);
    }
  printf(" Orig Array:");
    for(i=0; i<n; i++)
    {
      printf("%d ",number[i]);
    }
  printf("\n");
  reverseArray(number, n);
  printf("Reversed Array:");
  for(i=0; i<n;i++)
    {
      printf("%d ", number[i]);
    }
  printf("\n");

  free(number);
  return 0;  
}
void reverseArray(int *arr, int size)
{
  int *start=&arr[0];
  int *end=arr + size -1;
  int temp;
    while (start <end)
      {
        temp=*start;
        *start=*end;
        *end=temp;
        start ++;
        end--;
      }
}
