#include <stdio.h>
int isPrime(int n)
{
    if(n<=1)
    {
        return 0;
    }
    for(int j=2; j * j <=n;j++ )
    {
        if(n % j==1)
        {
          return 0;
        }
    }
    return 1;
}

int nextPrime();

int main()
{
  int a[5] [5] ={{1,3,5,6,7},{3,9,9,10,8},{2,4,6,8,1},{3,6,2,7,5},{2,8,7,3,5}};


  for(int i=0; i<5; i++)
  {
       for(int j=0; j<5;j++)
            {
                     printf(" %d", a[i][j]);
            }
            printf("\n");
  }
 //mmodefied matrix
  for(int i=0; i<5; i++)
  {
    for(int j=0; j<5; j++)
    {
        if(i==j|| (i + j==4))
        {
            if(!isPrime( a[i][j]))
            {
                //replace the not prime to prime// the nearest prime
                  //if prime keep it unchanged.
                  a[i][j]=a[i];
            }
        }
    }
  }

return 0;

}
