#include <stdio.h>

int main (void)
{
    int n, paths [13][13];
    scanf("%d", &n);

    for(int i =0; i<=n; i++)
    {
        paths[0][i]= 1;
        paths [i] [0]= 1;


    }

    for(int i=1; i<=n; i++)
    { for (int j=1; j<= n; j++)
        {
            paths[i] [j]= paths[i -1][j] + paths[i] [j-1];
        }

    }

    printf("%d", paths[n][n]);
}


