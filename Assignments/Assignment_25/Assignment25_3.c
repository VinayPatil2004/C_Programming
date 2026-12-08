 //      Function Name:  ChkDigit
//      Input :        Digit
//      Output:       BOOL True or False
//      Description:   Accepet Digit Charcter from user and chek Digit or not 
//      Date :         21/12/2026
//      Autuor:        Vinay Sunil Patil
#include<stdio.h>
#include<stdlib.h>

#define TRUE 1
#define FALSE  0

typedef int BOOL;

BOOL ChkDigit(int ch)
{
    if(ch >= 0 && ch <= 9 )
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
    int cValue = 0;
    BOOL bRet = FALSE;

    printf("Enter number \n");
    scanf("%d",&cValue);
    
    bRet=ChkDigit(cValue);

    if(bRet == TRUE)
    {
        printf("It is Digit");
    }
    else
    {
        printf("It is not a Digit");
    }
    return EXIT_SUCCESS;
}