#include <stdio.h>

void concatenateInts(int x, int y);
int isPalindrome(int x);
void isFirstEvenOddInx(int x[], int y[], int n);
void printPrintPalindrome(int x);

int main()
{
int a[20];
int s=20;
    int b[20];
    scanf("%d", &s);
for(int i=0; i<s; i++)
    {
        scanf("%d". &a[i]);
    }
    isFirstEvenOddInx(a,b,s);
    for(int i=0; i<s/2; i++)
        {
            printf("%d", printPrintPalindrome(b[i]));
        } 
}
void concatenateInts(int x, int y)
// 12
// 134
//12134
// 12 * 1000= 12000
// 12000 + 134= 12134
{
    int temp=0;
    int result=0;
    while( x <=y )
    {
        temp= x * 1000;
        result= temp + y;
    }
return result;
}

int isPalindrome(int x)
{
    int temp=x;
    int rev=0;
        int digit=0;
    while x > 0)
    {
        digit = x % 10;
        rev= rev* 10 + digit;
          x =x / 10;
    }
  return temp==rev;
}
void isFirstEvenOddInx(int x[], int y[], int s)
{
    for(int i=0; i<s/2; i++)
      { y[i]=concatenateInts(x[2 *i], x[2*i +1]);
      }
}

void printPrintPalindrome(int x)
{
    if(isPalindrome(x)
    {
        printf("%d", x);
    }    
    else
    {
        printf("NONE");
    }
    
}
