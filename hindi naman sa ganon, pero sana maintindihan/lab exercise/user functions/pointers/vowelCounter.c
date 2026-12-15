/* 
ex: education
expected output: 5
why: because there is 5 vowels in education
*/
#include <stdio.h>
#include <stdlib.h>

int isVowel(char c);
int main ()
{
       char word[] ="education";
       int count=0;
       countVowels(word, &count);
       printf("%d ", count);
}
int isVowel(char c)
{
       if(c==a || c==i ||c==e||c==o||c==u)
       {
              return 1;
       }
       else
       {
              return 0;
       }
}

void countVowels(int *str, int *count)
{
       while(int *str !='\0')
              {
              if(isVowels(*str))
              {
                     (*count)++;
              }
              str++;
              }
}
