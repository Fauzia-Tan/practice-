#include <stdio.h>

int findMin(int a[], int b)
{ int min=0;
  for(int i=0; i< a; i++)
    { if( a<b)
      { 
         min =a;
      }
    }
return 0;
}
int findMax(int a)
{
   int max=0;
for(int i=0; i<a; i++)
  {
    if( a> min)
    {
      max=min;
    }
    return 0;
  }

  int main()
{
int n, m;
  scanf("%d", &n);
  scanf("%d", &m);

printf(" Min \n Max",findMin(n, m), findMax(n, m))
    
}

}
