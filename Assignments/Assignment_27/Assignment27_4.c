//      Function Name:  ChkVowel
//      Input :        String
//      Output:        BOOL
//      Description:   Accepet String from user and check it contains vowels in it or not
//      Date :         22/12/2026
//      Autuor:        Vinay Sunil Patil
#include<stdio.h>
#include<stdlib.h>

#define TRUE 1
#define FALSE 0

typedef int BOOL;

BOOL ChkVowel(char *str)
{
    while(*str !='\0')
    {
        if(*str=='a'|| *str=='e' || *str=='i' || 
            *str== 'o' || *str=='u')
        {
            return TRUE;
        }
        str++;  
    }        
    return FALSE;
}
int main()
{
    char arr[20];
    BOOL bRet = FALSE;

    printf("Enter String \n");
    scanf("%[^'\n']s",&arr);

    bRet = ChkVowel(arr);

    if(bRet == TRUE)
    {
        printf("Conatins Vowel");
    }
    else
    {
        printf("there is no Vowel");
    }
    return EXIT_SUCCESS;

}