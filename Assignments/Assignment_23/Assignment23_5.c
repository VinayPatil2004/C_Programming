#include<stdio.h>
#include<stdlib.h>
#include<string.h>

int CountWhite(char *str)
{
    int i = 0;
    
    while(*str !='\0')
    {
        if(*str == ' ')
        {
            i++;
        }
        str++;
    }
    return i;
}
int main()
{
    char arr[50];
    int iRet = 0;

    printf("Enter String \n");
    scanf("%[^'\n']s",arr);

    iRet = CountWhite(arr);
     
    printf("number of white space are :%d\n",iRet);

    return 0;

}
