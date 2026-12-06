#include <stdio.h>

int concatenateInts(int x, int y);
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
            printPrintPalindrome(b[i]));
        } 
}
int concatenateInts(int x, int y)
// 12
// 134
//12134
// 12 * 1000= 12000
// 12000 + 134= 12134
{
    int temp=1;
    int result=0;
    while(temp <=y )
    {
        temp= temp * 10;
     
    }
       result= x*temp + y;
return result;
}

int isPalindrome(int x)
{
    int temp=x;
    int rev=0;
        int digit=0;
    while (x > 0)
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
