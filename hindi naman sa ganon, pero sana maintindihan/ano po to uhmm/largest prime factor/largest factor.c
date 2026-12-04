
/*Project Euler #3: Largest prime factor

Find the largest prime factor of 600851475143.

Example: 13195 = 5 × 7 × 13 × 29 → answer 29

Idea: start at 2. While it divides n, divide n by it. If not, try the next number.

#include <stdio.h>

long long largestFactor(long long n);

int main(void)
{
    long long number = 13195;
    printf("Answer = %lld\n", largestFactor(____));
    return 0;
}

long long largestFactor(long long n)
{
    long long factor = 2;

    while (n > factor)
    {
        if ( ____ )      // does factor divide n?
        {
            n = ____ ;   // remove that factor
        }
        else
        {
            ____ ;       // try the next number
        }
    }
    return ____ ;
}
Test with 13195 (expect 29), then use 600851475143LL */

#include <stdio.h>

long long largestFactor(long long n);

int main(void)
{
    long long number = 600851475143LL;
    printf("Answer = %lld\n", largestFactor (number));
    return 0;
}

long long largestFactor(long long n)
{
    long long factor = 2;

    while (n > factor)
    {
        if ( n % factor==0)      // does factor divide n?
        {
            n = n/factor;   // remove that factor
        }
        else
        {
            factor++;       // try the next number
        }
    }
    return factor;
}
