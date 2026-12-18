//      Function Name: Dislay
//      Input :        Integer
//      Output:        void
//      Description:   Recursively function t display Pattern
//      Date :         14/12/2026
//      Autuor:        Vinay Sunil Patil


#include<stdio.h>
#include<stdlib.h>

int Display(int iNo)
{

    if(iNo > 0)
    {
       printf("%d\t",iNo);
       printf("*\t");
       Display(iNo -1);

    }
}
int main()
{
    int iValue = 0;

    printf("Enter Number \n");
    scanf("%d",&iValue);

    Display(iValue);

    return EXIT_SUCCESS;
}