/*
create a program that executes
vowel checker and vowel counter using pointer and user defined functions.
e.g.
input: education
expected output: 5
*/

#include <stdio.h>
#include <stdlib.h>

//function prototype
int isVowel(char c);// in c, there is no  string data type, so we use char.
void countVowel(char *str, int *count);
int main()
{
    char word[]="education"; //[] is an array, serves as the string
    int count=0;
    countVowel(word,&count);//&  locating the memory address
    
    printf("%d", count);// %d it is a format specifier
}
int isVowel(char c) // the bug it was * pointer.
{
  if(c=='a' || c=='e'|| c=='i' ||c=='o' ||c=='u')
    {
        return 1;// if it finds a vowel or true      
    }
    return 0; // false if not.
}

void countVowel(char *str, int *count)
{
    while(*str !='\0') //'\0' is a null terminator.
     {
         if(isVowel(*str))
         {
             (*count)++; //pointing the count memory address.
         }
         str++; //looping the str as long as it has a vowel.
     }
}
