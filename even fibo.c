#include <stdio.h>

int main()
{
  int limit=40000;
  int current=1;
  int Second= 2;
  int nextFib=0;
  int sum=0;

  while(second <limit)
    {
      if( second % 2==0)
      {
         sum+=second;
      }
    }
  nextFib=current + second;
  second=current;
  current=nextFib;

  printf(" %d");
  return 0;
  
}
