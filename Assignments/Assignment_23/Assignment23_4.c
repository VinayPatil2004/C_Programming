#include<stdio.h>
#include<stdlib.h>
#include<string.h>

void DisplayDigit(char *str)
{
    int i = 0;

    if(str==NULL)
    {
        return;
    }
    while(*str !='\0')
    {
        if((*str>='0')&&(*str<='9'))
        {
            printf("%c",*str);
            
        }
        str++;
    }
    
}
int main()
{
    char arr[20];

    printf("Enter String \n");
    scanf("%[^'\n']s",arr);

   DisplayDigit(arr);

    

    return 0;

}
