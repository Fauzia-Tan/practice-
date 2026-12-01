#include <stdio.h>

int main ()
{
    int n, m;
    int a[1000], b[1000];

    scanf("%d %d", &n,&m);

    //read both array
    for(int i=0; i<n; i++)
    {
      scanf("%d", &a[i]);
    }
    for(int i=0; i<n; i++)
    {
        scanf("%d", b[i]);
    }


    //merge them
    int c[2000];//results
    int k=0; // values in c
    int i=0, j=0;//two indices

    while(i<n && j<m)
    {
        int smaller;

     if(a[i]< b[j])
     {
         smaller=a[i];
         i++;
     }
     else if(b[j]<a[i])
         {

             smaller=b[j];
             j++;
         }


     else
     {
         smaller=a[i];
         i++;
         j++;
     }



    }

    return 0;
}
