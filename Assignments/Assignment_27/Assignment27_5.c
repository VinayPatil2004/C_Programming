//      Function Name:  Reverse
//      Input :        String
//      Output:        void
//      Description:   Accepet String from user and display it in reverse order
//      Date :         22/12/2026
//      Autuor:        Vinay Sunil Patil
#include<stdio.h>
#include<stdlib.h>

void Reverse(char *str)
{
    char *end= str;
    while(*end != '\0')
    {
        end++;
    }
    end--;
    while (end >=str)
    {
       printf("%c",*end);
       end--;
    }
    printf("\n");
    
}

int main()
{
    char arr[20];
    int iRet = 0;

    printf("Enter string \n");
    scanf("%[^'\n']s",arr);

    Reverse(arr);

    return 0;
}