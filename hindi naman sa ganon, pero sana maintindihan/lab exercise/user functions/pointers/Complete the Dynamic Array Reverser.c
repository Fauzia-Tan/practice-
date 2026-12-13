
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
  

  
}
