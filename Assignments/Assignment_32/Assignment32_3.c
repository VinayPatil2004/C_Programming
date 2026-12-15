//      Function Name: Dislay
//      Input :        void
//      Output:        void
//      Description:  Display 5 to 1 times using recursion
//      Date :         11/12/2026
//      Autuor:        Vinay Sunil Patil
#include<stdio.h>
#include<stdlib.h>

void Display()
{
    static int  iCnt = 5;
     
    if(iCnt >= 1)
    {
        printf("%d\t",iCnt);
        iCnt--;
        Display();
    }
}
int main()
{
    Display();

    return EXIT_SUCCESS;
}

