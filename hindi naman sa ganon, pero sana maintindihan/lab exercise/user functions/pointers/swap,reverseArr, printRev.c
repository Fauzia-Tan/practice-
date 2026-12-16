
#include <stdio.h>
#include <stdlib.h>

int swap(int *a, int *b);
void reverseArr(int *arr, int s);
void printfRev(int *arr, int s);
int main ()
{
  int arr[5]= {1,2,3,4,5};
  reverseArr(arr, 5);
  printfRev(arr, 5);
  return 0;
}

int swap (int *aint *b)
{
int temp =*a;
*a=*b;
*b=temp;
}
void reverseArr(int *arr, int s)
{
int *left =arr;
int *right = arr+s -1;
  while(left<right)
    {
      swap(left, right)
        left++;
      right--;
    }
}
void printfRev(int *arr, int s)
{
  for(int i=0; i<s; i++)
    {
      printf("%d ", arr);
    }
  
}
