//      Function Name: CountChar
//      Input :        String,Charcter
//      Output:        String
//      Description:   Reverce string given  String 
//      Date :         20/12/2026
//      Autuor:        Vinay Sunil Patil
#include<stdio.h>
#include<stdlib.h>
#include<string.h>


void StrRevX(char *str)
{
    int iStart= 0;
    int iEnd= 0;
    char temp;

   while(str[iEnd] != '\0')
   {
     iEnd++;
   }
   iEnd--;


   while(iStart < iEnd)
   {
    temp = str[iStart];
    str[iStart]= str[iEnd];
    str[iEnd]=temp;

    iStart++;
    iEnd--;

   }

}

int main()
{
    char arr[20];
   

    printf("Enter string \n");
    scanf("%[^'\n']s",arr);

    StrRevX(arr);

    printf("Modified String is %s",arr);


    return 0;
}