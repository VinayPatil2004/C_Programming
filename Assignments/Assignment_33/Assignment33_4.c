//      Function Name: Dislay
//      Input :        Integer
//      Output:        void
//      Description:   Recursively display Uppercase letters starting from 'A'
//      Date :         11/12/2026
//      Autuor:        Vinay Sunil Patil

#include<stdio.h>
#include<stdlib.h>

int Display(int iNo)
{
    static int iCnt= 0;
    static char ch = 'A';

    if(iCnt<iNo)
    {
        printf("%c\t",ch);
        ch++;
        iCnt++;
        Display(iNo);
    }
}
int main()
{
    int  iValue = 0;

    printf("Enter Number\n");
    scanf("%d",&iValue);

    Display(iValue);

    return EXIT_SUCCESS;
}