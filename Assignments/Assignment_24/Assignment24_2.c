//      Function Name: CountChar
//      Input :        String,Charcter
//      Output:        String
//      Description:   Check Frequency Character in given  String 
//      Date :         20/12/2026
//      Autuor:        Vinay Sunil Patil
#include<stdio.h>
#include<stdlib.h>
#include<string.h>


int CountChar(char *str,char ch)
{
    int iCnt = 0;
    int iCount =0;

    for(iCnt=0;str[iCnt] !='\0';iCnt++)
    {
        if(str[iCnt]==ch)
        {
            iCount++;
        }
    }
    return iCount;
}

int main()
{
    char arr[20];
    char cValue;
    int  iRet = 0;

    printf("Enter string \n");
    scanf("%19[^'\n']s",arr);

    printf("Enter character \n");
    scanf(" %c",&cValue);

    
    iRet=CountChar(arr,cValue);

    printf("character frequency is %d",iRet);

    return 0;
}