//      Function Name: WhiteSpace
//      Input :        String
//      Output:        Integer
//      Description:   Recursively count white spaces
//      Date :         15/12/2026
//      Autuor:        Vinay Sunil Patil
#include<stdio.h>
#include<stdlib.h>

int WhiteSpace(char *str)
{
    static int iCnt = 0;

    if(*str =='\0')
    {
        return iCnt;
    }
    if(*str == ' ')
    {
        iCnt++;
    }
    str++;
    return WhiteSpace(str);
}
int main()
{
    char Arr[20];
    int iRet = 0;

    printf("Enter String \n");
    scanf("%[^'\n]s",Arr);

    iRet = WhiteSpace(Arr);

    printf("%d",iRet);

    return EXIT_SUCCESS;
}