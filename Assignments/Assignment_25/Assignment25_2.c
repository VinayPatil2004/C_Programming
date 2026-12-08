//      Function Name:  ChkCapital
//      Input :        Charcter
//      Output:       BOOL True or False
//      Description:   Accepet Charcter from user and chek Alphabet Capital or not 
//      Date :         21/12/2026
//      Autuor:        Vinay Sunil Patil
#include<stdio.h>
#include<stdlib.h>

#define TRUE 1
#define FALSE  0

typedef int BOOL;

BOOL ChkCapital(char ch)
{
    if(ch >= 'A' && ch <= 'Z' )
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
    
    bRet=ChkCapital(cValue);

    if(bRet == TRUE)
    {
        printf("It is Capital Charcter");
    }
    else
    {
        printf("It is not a Capital Character");
    }
    return EXIT_SUCCESS;
}