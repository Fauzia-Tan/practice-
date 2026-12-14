//Vowel Counter counts the vowels in a lowercase string using
//pointers. Ex: "education" has e, u, a, i, o
//Expected Output: 5
#include <stdio.h>
int isVowel(char c);
void countVowels(char* str, int* count);
int main()
{
char word[] = "education";
1 / 11
int count = 0;
countVowels(word, &count);
printf("%d", count);
}
int isVowel(char c)
{
if(c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u')
       return 1;
return 0;
}
void countVowels(char* str, int* count){
while(__________){
if(isVowel(______))
________;
______;
}
}
