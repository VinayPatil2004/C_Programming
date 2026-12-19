//      Function Name: Small
//      Input :        String
//      Output:        Integer
//      Description:   Recursively count small characters in a string
//      Date :         15/12/2026
//      Autuor:        Vinay Sunil Patil
#include<stdio.h>
#include<stdlib.h>

int Small(char *str)
{
    static int iCnt = 0;

    if(*str == '\0')
    {
        return iCnt;
    }
    if(*str >='a' && *str <= 'z')
    {
        iCnt++;
    }
    str++;
    return Small(str);
}
int main()
{
    char Arr[50];
    int iRet = 0;

    printf("Enter a string \n");
    scanf("%[^'\n']s",Arr);

    iRet = Small(Arr);

    printf("The small character is :%d\n",iRet);

    return EXIT_SUCCESS;

}