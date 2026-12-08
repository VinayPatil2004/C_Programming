//      Function Name:  Display
//      Input :        Character
//      Output:       None
//      Description:   Accept Character from user and toggles its case 
//      Date :         22/12/2026
//      Autuor:        Vinay Sunil Patil
#include<stdio.h>
#include<stdlib.h>

void Dispaly(char ch)
{
    if(ch>= 'a' && ch <= 'z')
    {
        ch =ch - 32;
    }
    else if(ch>= 'A' && ch <= 'Z')
    {
        ch =ch + 32;
    }
    printf("%c",ch);
}
int main()
{
    char cValue ='\0';

    printf("Enter the Character \n");
    scanf("%c",&cValue);

    Dispaly(cValue);

    return 0;

}