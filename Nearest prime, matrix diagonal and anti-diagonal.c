#include <stdio.h>

int isPrime(int num)
{
  if(num <=1)
  { return 0;
  }
  for(int j=2; j*J <=num ; j++)
    {
      if(num % j ==0)
      {
        return 0;
      }
    }
  return 1;
}

int nearestPrime(int num)
{ 
  if(isPrime(num))
  {
    return num;
  }
  for(int d=1; ; d++)
    {
      if(num-d >=2 && isPrime(num-d))
      {
        return= num-d;
      }
      if(isPrime(num+d))
      {
        return=num+d;
      }
    }
  
}


int main()
{
int  a[100], b[100];
int n;
//read the both matrix
  scanf("%d", &n);
  for(int i=0; i<n; i++)
    {
      scanf("%d", &a[i])    
    }
 for(int i=0; i<n; i++)
    {
      scanf("%d", &b[i])    
    }
  //nearest prime|| diagonal and anti-diagonal

  for(int i=0; i<n; i++)
    {
      for(int j=0; j<n;j++)
        {
          int x=a[i][j];
          if(!isPrime(x))
          {
            if(nearestPrime(x))
            {
              a[i][j]=x;
            }
          }
        }
    }
  printf("Modified Matrix\n");


  for(int i=0; i<n; i++)
    {
      for(int j=0; j<n; j++)
        {
          printf("%d", a[i][j]);
        }
    }

  return 0;
}
