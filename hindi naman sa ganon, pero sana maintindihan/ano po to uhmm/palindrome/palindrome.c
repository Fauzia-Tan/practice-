#include <stdio.h>
int main()
{
  //a= 121
  // digit=0;
  // 121 % 10= 12 ( a % 10)
  //digit =1;
  // temp=12* 10 + digit;
   //a = a/10;
  
  int a;
  int digit=0;
  printf("Enter a number:");
  scanf("%d", &a);
  int temp=a;
  int rev=0;
  while(a >0)
    {    digit= a % 10;
         rev= rev * 10 + digit;
         a = a /10;
    }
  if( temp==rev)
  {
    printf(" is a palindrome");  
  }
  else
  {
     printf(" is not a palindrome");
  }

  return 0;
}

  
}
