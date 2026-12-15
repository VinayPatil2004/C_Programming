//      Function Name: Dislay
//      Input :        void
//      Output:        void
//      Description:  Display 1 to 5 times using recursion
//      Date :         11/12/2026
//      Autuor:        Vinay Sunil Patil
#include<stdio.h>
#include<stdlib.h>

void Display()
{
    static int iCnt = 1;
    
    if(iCnt <= 5)
    {
        printf("%d\t",iCnt);
        iCnt++;
        Display();
    }

}
int main()
{
    Display();

    return EXIT_SUCCESS;

}