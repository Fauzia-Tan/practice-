#include <stdio.h>
int main(void)
{
    int limit = 4000000;
    int a = 1, b = 2;
    int sum = 0;

    // TODO 1: keep going while b is within the limit
    while ( b<limit )
    {
        // TODO 2: if b is even, add it to sum
        if ( b % 2==0)
        {
           sum +=b;
        }

        // TODO 3: move to the next term
        int next = a +b;
        a =b  ;
        b = next;
    }

    printf("Sum = %d\n", sum);
    return 0;
}

/*
expected output: Sum = 4613732 ✓

*/
































/*
int main(void)
{
    int limit = 1000;
    int sum = 0;

    // TODO 1: loop i from 1 up to limit - 1
    for ( int i=1;i<limit; i++ )
    {
        // TODO 2: is i divisible by 3 OR 5?
        if (i % 3==0 || i % 5==0)
        {
            // TODO 3: add i to sum
            sum+=i;
        }
    }

    printf("Sum = %d\n", sum);
    return 0;
}

#include <stdio.h>
int main ()
{
    int r, c, a[6][6], b[6][6];
    scanf("%d %d", &r, &c);

    for(int i=0; i<r; i++)
    {
        for(int j=0; j<c;j++)
        {
            scanf("%d", &a[i][j]);
        }
    }

 for(int i=0; i<r; i++)
    {
     for(int j=0; j<c;j++)
        { int count =0;
            b[i][j]=0;
             for(int di=-1; di<=1; di++)
             {
                 for(int dj=-1; dj<=1;dj++)
                 {
                    if(di==0 && dj ==0)
                    {
                        continue;
                    }

                    int ni=i+di;
                    int nj= j+dj;

                    if(ni>=0 &&  ni<r && nj>=0 && nj<c)
                    {
                        count +=a[ni][nj];
                    }
                 }
             }
        if(a[i][j])
        {
            if(count ==2 || count ==3)
            {
                b[i][j]=1;
            }
            else
            {
                b[i][j]=0;
            }
        }
        else
        {
            if(count ==3)
            {
                b[i][j]=1;
            }
            else
            {
                b[i][j]=0;
            }
        }

        }
    }

     for(int i=0; i<r; i++)
    {
        for(int j=0; j<c;j++)
        { if(j>0)
          {
              printf(",");
          }
            printf("%d", b[i][j]);
        }
        printf("\n");
    }


    //code here


}
*/
