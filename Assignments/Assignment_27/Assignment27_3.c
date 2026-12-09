//      Function Name:  Difference
//      Input :        String
//      Output:       Integer
//      Description:   Accepet Charcter from user and return difference
//                       between frequency of small characters and frequency 
//                         of capital characters
//      Date :         22/12/2026
//      Autuor:        Vinay Sunil Patil

#include<stdio.h>
#include<stdlib.h>

int Difference(char *str)
{
    int iCnt = 0;
    if(str == NULL)
    {

        return -1;
    }

    while(*str !='\0')
    {
        if(*str >='A' && *str<='Z')
        {
            iCnt--;
        }
        else if(*str >='a' && *str<='z')
        {
            iCnt++;
        }
             str++;
    }
    return iCnt;
}
int main()
{
    char arr[20];
    int iRet = 0;

    printf("Enter string \n");
    scanf("%[^'\n]s",arr);

    iRet = Difference(arr);

    printf("%d",iRet);

    return EXIT_SUCCESS;

}