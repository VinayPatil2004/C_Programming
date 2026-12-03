#include<stdio.h>
#include<stdlib.h>
#include<string.h>

void strtogglex(char *str)
{
    int i = 0;

    for(i=0;str[i] !='\0';i++)
    {
        if(str[i]>='A'&& str[i]<='Z')
        {
            str[i]=str[i]+32;
        }
        else if(str[i]>='a'&& str[i]<='z')
        {
            str[i]=str[i]-32;
        }
    }
}
int main()
{
    char arr[20];

    printf("Enter String \n");
    scanf("%[^'\n']s",arr);

    strtogglex(arr);

    printf("Modified string is %s",arr);

    return 0;

}
