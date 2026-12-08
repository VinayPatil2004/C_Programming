//      Function Name:  ChkSmall
//      Input :        Charcter
//      Output:       BOOL True or False
//      Description:   Accepet Charcter from user and chek Alphabet Small Case or not 
//      Date :         21/12/2026
//      Autuor:        Vinay Sunil Patil

#include<stdio.h>
#include<stdlib.h>

#define TRUE 1
#define FALSE  0

typedef int BOOL;

BOOL ChkSmall(char ch)
{
    if(ch >= 'a' && ch<='z')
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
    
    bRet=ChkSmall(cValue);

    if(bRet == TRUE)
    {
        printf("It is Small case Charcter");
    }
    else
    {
        printf("It is not a Small case Character");
    }
    return EXIT_SUCCESS;
}