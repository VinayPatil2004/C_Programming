//      Function Name:  Display
//      Input :        Character
//      Output:       None
//      Description:   Display the ASCII value of the givin character in decimal ,octal,and hexadecimal 
//      Date :         22/12/2026
//      Autuor:        Vinay Sunil Patil
#include<stdio.h>
#include<stdlib.h>

void Display(char ch)
{

    printf("Decimal \t\t%d\n",ch);
    printf("Octal \t\t%o\n",ch);
    printf("HExadecimal \t%X\n",ch);
}
int main()
{
    char cValue = '\0';

    printf("Enter Character \n");
    scanf("%c",&cValue);

    Display(cValue);

    return EXIT_SUCCESS;
}