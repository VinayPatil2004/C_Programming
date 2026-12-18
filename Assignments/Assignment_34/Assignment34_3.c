//      Function Name: Strlen
//      Input :        Integer
//      Output:        Integer 
//      Description:   Recursively function to count number og cgaracter in a string
//      Date :         14/12/2026
//      Autuor:        Vinay Sunil Patil
#include<stdio.h>
#include<stdlib.h>

int Strlen(char *str)
{
  

    if(*str == '\0')
    {
        return 0;
    }
    return 1 + Strlen(str + 1);
  
}
int main()
{
    int iRet = 0;
    char Arr[20];
    
    printf("Enter String \n");
    scanf("%s",Arr);

    iRet = Strlen(Arr);

    printf("Count String %d\n",iRet);

}