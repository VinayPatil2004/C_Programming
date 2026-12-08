//      Function Name:  Display
//      Input :        Character
//      Output:       None
//      Description:   Accept Character from user and display alphabet sequenc up to 'Z or reverce down to 'a' 
//      Date :         22/12/2026
//      Autuor:        Vinay Sunil Patil
#include<stdio.h>
#include<stdlib.h>

void Dispaly(char ch)
{
    if(ch>= 'A' && ch <= 'Z')
    {
        while(ch <= 'Z')
        {
            printf("%c \t",ch);
            ch++;
        }
        
    }
    else if(ch>= 'a' && ch <= 'z')
    {
        while(ch >= 'a')
        {
            printf("%c \t",ch);
            ch--;
        }
    }
   
}
int main()
{
    char cValue ='\0';

    printf("Enter the Character \n");
    scanf("%c",&cValue);

    Dispaly(cValue);

    return 0;

}