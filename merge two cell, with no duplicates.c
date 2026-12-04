#include <stdio.h>
int main ()
{
 int a[1000], b[1000], merged[2000];
  int n, m;
  scanf("%d %d", &n, &m);

  //read first the  both array
  for(int i=0; i <n; i++)
    {
      scanf("%d", &a[i]);
    }

    for(int i=0; i <m; i++)
    {
      scanf("%d", &b[i]);
    }

  //merge them with two indices, and skip no duplicates

  int i=0;// array a
  int j=0; //array b
  int k=0; //results

  while(i <n && j<m)
    { int temp;
      if( a[i] < b[j])
      {
        temp =a[i++];
      }
     else if(b[j]< a[i])
     {
      temp = b[j++];
     }
     else
     {
      temp= a[i];
       i++;
       j++;
       
     }
     if(k==0 || merged[k-1] !=temp)
     {
       merged[k++] = temp;
     }
    }

  while(i < n){
    int temp= a[i++];
    if( k==0 || merged [k-1] != temp)
    {
      merged[k++] =temp;
    }
    
  }
while(j < m){
    int temp=b[j++];
    if( k==0 || merged [k-1] != temp)
    {
      merged[k++] =temp;
    }
    
  }

  for(int ind=0; ind< k; ind ++)
    {
      if(ind >0)
      {
        printf(" ");
      }
      printf("%d", merged[ind]);
    }
  return 0;
}
