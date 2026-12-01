#include <stdio.h>
/*
int main ()
{
    // this is my first comment
    /*
     multiple comments
     lang

    printf(" HII  I am fauzia\n");
    printf("How about you?");
return 0;
}



// we're gonna create a function for prime, and nearestPrime
// prime is only factor of 1 and  by itself
int isPrime(int num)
{
  if(num <=1)//less than 1 are not prime already
  {
      return 0;
  }
  for(int j=2; j*j <=num; j++)
  {
      if(num % j==0)
      {
          return 0;
      }
  }

  return 1; // 1 means prime

}

int nearestPrime(int num)
{
    if(isPrime(num))
    {
        return num;
    }
    for(int d=1; ; d++)
    {
        if( num-d >=2 && isPrime( num-d ))
        {
            return num-d;
        }
        if( isPrime(num+d))
        {
            return num+d;
        }
    }
}

int main()
{
    int a[100][100];
    int n;

    scanf("%d", &n);
    for(int i=0; i<n; i++)
    {
        for(int j=0; j<n; j++)
        {
            scanf("%d", &a[i][j]);
        }
    }
for(int i=0; i<n; i++)
    {
        for(int j=0; j<n; j++)
        {
            if(i==j || i+j == n-1)
            {
            int x=a[i][j];
                if(!isPrime(x))
                {
                   a[i][j]= nearestPrime(x);
                }
            }
        }
    }

printf("modified: \n");
for(int i=0; i<n; i++)
    {
        for(int j=0; j<n; j++)
        {
            if(j>0)
            {
                printf(", ");
            }
            printf("%d", a[i][j]);
        }
        printf("\n");
    }


}

int isPrime(int num)
{
    if(num <=1)
    {
        return 0;
    }
    for(int j=2; j*j <=num; j++)
    {
        if(num % j ==0)
        {
            return 0;
        }
    }

    return 1;
}

int main ()
{
    int a[100][100];
    int n;

    scanf("%d", &n);
    for(int i=0; i<n; i++)
    {
        for(int j=0; j<n; j++)
        {
            scanf("%d", &a[i][j]);
        }
    }
        for(int i=0; i<n; i++)
    {
        for(int j=0; j<n; j++)
        {
           if(i ==j || i+j== n-1)
           {
               int x=a[i][j];
               if (!isPrime(x))
               {
                  for(int d=1; ; d++)
                  {
                    if(x-d && isPrime(x-d))
                    {
                        a[i][j]= x-d;
                        break;
                    }
                    if(isPrime(x+d))
                       {
                           a[i][j]= x+d;
                           break;
                       }
                  }
               }
           }
        }
    }
     for(int i=0; i<n; i++)
    {
        for(int j=0; j<n; j++)
        {
            if(j >0)
            {
                printf(" , ");
            }
            printf("%d", a[i][j]);
        }
        printf("\n");
    }
  return 0;
}
*/
//coprime

int isPrime(int num)
{
    if(num <=1)
    {
        return 0;
    }
    for(int j=2; j*j <=num; j++)
    {
        if(num % j ==0)
        {
            return 0;
        }
    }

    return 1;
}

int gcd(int a,int b)
{
    //eudi rule

 while ( b!=0)
 {
     int temp=b;
      b = a % b;
      a=temp;
 }
 return a;
}

int coprime(int a, int b)
            {
                if(isPrime(a) && isPrime(b))
                {
                    if(gcd(a,b)==1)
                    {
                     return 1;
                    }
                }
                return 0;

           }
int main()
{
    int a[10], b[10];
    int n;
    scanf("%d", &n);


        for (int  i=0; i<n; i++)
         {
             scanf("%d", &a[i]);
         }

        for (int  i=0; i<n; i++)
         {
             scanf("%d", &b[i]);
         }

         for(int i=0; i< n; i++)
         {
             for(int j=0; j<n; j++)
             {
                 int x=a[i];
                 int y=b[j];
                 if(coprime(x,y))
                 {

                   printf("%d and %d - coprime", x,y);


                 }

             }
         }

  return 0;

}

