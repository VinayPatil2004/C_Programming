//      Function Name: ChakChar
//      Input :        String,Charcter
//      Output:        String
//      Description:   Check Present Character in given String 
//      Date :         20/12/2026
//      Autuor:        Vinay Sunil Patil
#include<stdio.h>
#include<stdlib.h>
#include<string.h>

#define TRUE 1
#define FALSE 0 

typedef int BOOL;

BOOL ChakChar(char *str,char ch)
{
    int iCnt = 0;

    for(iCnt=0;str[iCnt] !='\0';iCnt++)
    {
        if(str[iCnt]==ch)
        {
            return TRUE;
        }
    }
    return FALSE;
}

int main()
{
    char arr[20];
    char cValue;
    BOOL bRet = FALSE;

    printf("Enter string \n");
    scanf("%19[^'\n']s",arr);

    printf("Enter character \n");
    scanf(" %c",&cValue);

    
    bRet=ChakChar(arr,cValue);

    if(bRet == TRUE)
    {
        printf("Character found \n");
    }
    else
    {
        printf("Charcter not found \n");
    }

    return 0;
}