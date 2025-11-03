/* 5)accept on character from user and check whether that character is vowel
(a,e,i,o,u) or not 

input : E   output : true 

input : d  output : false

*/

#include<stdio.h>

typedef int BOOL;
#define TRUE  1
#define FALSE 0

BOOL ChkVowel(char cValue)
{

  if(cValue == 'A' || cValue == 'E' || cValue == 'I' || cValue == 'O' || cValue == 'U' || cValue == 'a' || cValue == 'i' || cValue == 'o' || cValue == 'u' )
    {
      return TRUE;
    }

  else
    {
      return FALSE;
    }

}

int main()
{
  char cValue = '\0';
  BOOL bRet = FALSE;

  printf("Enter Character :");
  scanf("%c",&cValue);

  bRet = ChkVowel(cValue);

  if(bRet == TRUE)
   {
    printf("It is vowels\n");
   }

  else
   {
    printf("It is not vowels\n");
   }

  return 0;
  
}