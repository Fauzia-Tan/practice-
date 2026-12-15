/* 
ex: education
expected output: 5
why: because there is 5 vowels in education
*/
#include <stdio.h>
#include <stdlib.h>

int isVowel(char c);
void countVowels(char *str, int *count);
int main ()
{
       char word[] ="education";
       int count=0;
       countVowels(word, &count);
       printf("%d ", count);
}
int isVowel(char c)
{
       if(c=='a' || c=='i' ||c=='e'||c=='o'||c=='u')
       {
              return 1;
       }
       return 0;       
}

void countVowels(char *str, int *count)
{
       while(*str !='\0')
              {
              if(isVowel(*str))
              {
                     (*count)++;
              }
              str++;
              }
}
