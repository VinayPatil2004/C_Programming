//      Function Name:  ChkAlpha
//      Input :        Charcter
//      Output:       BOOL True or False
//      Description:   Accepet Charcter from user and chek Alphabet or not 
//      Date :         21/12/2026
//      Autuor:        Vinay Sunil Patil
#include<stdio.h>
#include<stdlib.h>

#define TRUE 1
#define FALSE  0

typedef int BOOL;

BOOL ChkAlpha(char ch)
{
    if(ch >= 'A' && ch <= 'Z' || ch >= 'a' && ch<='z')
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

    printf("Enter Charcter \n");
    scanf("%c",&cValue);
    
    bRet=ChkAlpha(cValue);

    if(bRet == TRUE)
    {
        printf("It is Charcter");
    }
    else
    {
        printf("It is not a Character");
    }
    return EXIT_SUCCESS;
}