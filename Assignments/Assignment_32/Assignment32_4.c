//      Function Name: Dislay
//      Input :        void
//      Output:        void
//      Description:  Display A to F times using recursion
//      Date :         11/12/2026
//      Autuor:        Vinay Sunil Patil
#include<stdio.h>
#include<stdlib.h>

void Display()
{
    static int iCnt = 0;
    static char ch = 'A';

    if(iCnt <= 5)
    {
        printf("%c\t",ch);
        iCnt++;
        ch++;
        Display();
    }
}
int main()
{
    Display();

    return EXIT_SUCCESS;
}