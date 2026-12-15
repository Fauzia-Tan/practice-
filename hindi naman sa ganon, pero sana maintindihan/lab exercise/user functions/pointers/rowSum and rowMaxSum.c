#include <stdio.h>
#include <stdlib.h>

int rowSum(int *row, int cols);
int rowMaxSum(int arr[][3], int rows);
int main ()
{
  int arr[3][3]={{4,7,1},{9,8,6},{2,5,3}};
  printf("%d ", rowMaxSum(arr,3);
  return 0;
}
int rowSum(int *row, int cols)
{
  int sum=0;
  for(int j=0; j<cols; j++)
    {
      sum+=row[j];
    }
  return sum;
}
int rowMaxSum(int arr[][3], int rows)
{
  int max=rowSum(arr[0], 3);
   for(int i=1; i<rows; i++)
     {
       int sum=rowSum(arr[i], 3));
       if(sum >max)
       {
         max=sum;
       }
     }
  return max;
}
