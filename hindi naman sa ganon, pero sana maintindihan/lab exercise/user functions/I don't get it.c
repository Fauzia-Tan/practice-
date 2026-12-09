#include <stdio.h>

int sumDigits(int x);
int isEven(int x);
void isFirstEvenOddInx(int x[], int y[], int s);
void printResult(int x);
/*
1234 x
get the last digit and add it to the sum
 1234% 10= 4 digit sum=4
 123%10=3 sum=7
 12%10=2 sum=9
 1%10=0 sum =10
 0- stop loop


 4+3+2+1=10 sum of digits

even
x >0 no negative number
input = 4
if( 4 % 2==0)
   even
 else
    odd
*/
 int main ()
{
  int a[20];
  int b[20];
 int s;
 scanf("%d", &s);


 for(int i=0; i<s; i++
  {
   scanf("%d", &a[i]);
  }
           for(int i=0; i<s/2; i++
           {
              if(isEven(a[i]))
              {
               printf("even");
              }
              else
              {
               printf("odd");
              }
           }
isFirstEvenOddInx(a, b, s);
  for(int i=0; i<s; i++
  {
     result(x);
  }
 
}

int sumDigits(int x)
{
  int digit=0;
  int sum=0;
  while (x>0)
   { digit= x%10;
     sum += digit; 
     x =x/10;
   }
 return sum;
}
int isEven(int x)
{ 
  while ( x >=0)
   {  if(x % 2==0)
         { return 1;
         }
      else
         { return 0;
         }
   }
 return 1;
}

void isFirstEvenOddInx(int x[], int y[], int s)
{ int result=0;
 for(int i=0; i<s/2; i++)
  { 
   y[i]=sumDigits(x[4*i]), sumDigits(x[4*i +1]);
   result= y[i];
  } 
}
void printResult(int x)
{
  if(result(x)
  {
   printf(" %d", x);
  }
   else
  {
   printf(" %d", x);
  } 
}
