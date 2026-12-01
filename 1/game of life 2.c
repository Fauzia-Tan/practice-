#include <stdio.h>
//without paramet. without return value
/*
void sum();

int main ()
{
 sum();
}

void sum()
{
    int a=10;
    int b=10;
    printf("%d\n %d", a, b);
}

 //with parameter withour return value
void sum(int a, int b);
void main()
{
    sum(3,5 );
}

void sum(int i,int j){
    int o;
    o=(i+j);
    printf("sum = %d", o);
}
*/

//nearest prime
/*
int isPrime(int num)
{
    if( num<=1)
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

int main()
{
    int a[3][3]={{1,2,4},{3, 4, 6}, {9, 5, 6}};
    int b[3][3];

    //reading the matrix

    printf("\n");
    for(int i=0; i<3; i++)
    {
        for(int j=0; j<3; j++)
        {
            if(j >0)
            {
                printf(",");
            }
        printf("%d", a[i][j]);
        }
            printf("\n");
    }
    //modified the matrix  diagonal and anti with the nearest prime.

     for(int i=0; i<3; i++)
    {
        for(int j=0; j<3; j++)
        {
            if( i==j || i + j ==2)
            {
                  int x=a[i][j];

             if( !isPrime(a[i][j]))
             {
                 for(int d=1; ; d++)
                 {
                     if(x-d >=2 && isPrime(x-d))
                     {
                         a[i][j]=x-d;
                         break;

                     }
                     if( isPrime(x+d))
                     {
                         a[i][j]=x+d;
                         break;
                     }
                 }
             }
            }
        }
    }
    printf("\n");
    //modified matrix
    for(int i=0; i<3; i++)
    {
        for(int j=0; j< 3; j++)
        {
            if(j>0)
            {
                printf(",");
            }
            printf("%d", a[i][j]);
        }
           printf("\n");
    }
return 0;
}
*/

#include <stdio.h>

int isPrime(int num)
{
  if(num <=1)
  { return 0;
  }
  for(int j=2; j*j <=num ; j++)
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
        return num-d;
      }
      if(isPrime(num+d))
      {
        return num+d;
      }
    }

}


int main()
{
int  a[100][100];
int n;
//read the both matrix
  scanf("%d", &n);
  for(int i=0; i<n; i++)
    {
        for(int j=0; j<n;j++)
        {

      scanf("%d", &a[i][j]);
        }

    }


  //nearest prime|| diagonal and anti-diagonal

  for(int i=0; i<n; i++)
    {
      for(int j=0; j<n;j++)
        {
          int x=a[i][j];
          if(i==j ||i + j ==2)
          if(!isPrime(x))
          {

              a[i][j]= nearestPrime(x);

          }
        }
    }
  printf("Modified Matrix\n");


  for(int i=0; i<n; i++)
    {
      for(int j=0; j<n; j++)
        {
            if(j>0)
            {
                printf(" ");
            }
          printf("%d", a[i][j]);
        }
        printf("\n");
    }

  return 0;
}
