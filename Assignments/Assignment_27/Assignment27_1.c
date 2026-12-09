//      Function Name:  CountCapital
//      Input :        String
//      Output:       Interger
//      Description:   Accepet String from user and count number of capital character
//      Date :         22/12/2026
//      Autuor:        Vinay Sunil Patil

#include<stdio.h>
#include<stdlib.h>

int CountCapital(char *str)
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

    iRet = CountCapital(arr);

    printf("%d",iRet);

    return EXIT_SUCCESS;

}