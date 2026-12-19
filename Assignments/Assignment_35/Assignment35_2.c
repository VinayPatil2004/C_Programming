//      Function Name: Max
//      Input :        Integer
//      Output:        Integer
//      Description:   Recursively return the largest digit from number
//      Date :         15/12/2026
//      Autuor:        Vinay Sunil Patil
#include<stdio.h>
#include<stdlib.h>

int Max(int iNo)
{
    static int iCnt = 0;
    int iDigit = 0;

    if(iNo == 0)
    {
        return iCnt;
    }
    iDigit = iNo % 10;
    if(iCnt < iDigit)
    {  
         iCnt = iDigit;  
    }
    return Max(iNo / 10);

}
int main()
{
    int iValue = 0;
    int iRet = 0;

    printf("Enter a number \n");
    scanf("%d",&iValue);

    iRet = Max(iValue);

    printf("%d\n",iRet);

    return EXIT_SUCCESS;
}