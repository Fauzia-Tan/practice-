#include <stdio.h>

int main ()
{
    int a, b; int sum=0;
    scanf("%d %d", &a, &b);
     sum=a+b;
     printf("%d\n", sum);
     
     sum +=sum;
     printf("%d", sum);
}
