//      Function Name: Pattern
//      Input :        Integer
//      Output:        void
//      Description:  Accept rows and coumn display pattern
//      Date :         19/10/2026
//      Autuor:        Vinay Sunil Patil
#include<stdio.h>
#include<stdlib.h>

void Pattern(int iRow)
{
    int i =0;
    char ch = '\0';

    for(i = 1 ,ch = 'A';i<= iRow;i++,ch++)
    {
        printf("%c\t",ch);
        
    }
}
int main()
{
    int iValue = 0;

    printf("Enter number of value \n");
    scanf("%d",&iValue);

    Pattern(iValue);

    return EXIT_SUCCESS;
}