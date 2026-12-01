#include <stdio.h>

int is_prime(int n)
{
    if( n <=1)
    {
        return 0;
    }
    for( int i=2; i * i <=n; i++)
    {
        if( n % i ==0)
        {
            return 0;
        }
    }
    return 1;
}

int main ()
{
    int x;
    scanf("%d", &x);

    int a[100];

    for(int i=0; i < x; i++)
    {
        scanf("%d", &a[i]);
int c=0;
int s=1;
        if(is_prime(a[i]))
        {  c++;
        s+=a[i];
            printf("%d prime\n", a[i]);
        }
        else
        {
            printf("not a prime\n");
        }
    }
    return 0;
}
