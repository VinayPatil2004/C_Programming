//      Function Name: Dislay
//      Input :        Integer
//      Output:        void
//      Description:   Recursively display number from 1 to iNo
//      Date :         11/12/2026
//      Autuor:        Vinay Sunil Patil

#include<stdio.h>
#include<stdlib.h>

int Display(int iNo)
{
    int iCnt= 0;

     if(iNo > 0)
    {
        Display(iNo-1);
        printf("%d\t",iNo);
       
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