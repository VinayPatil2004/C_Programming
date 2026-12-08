//      Function Name:  DisplayASCII
//      Input :        None
//      Output:       None
//      Description:   Display the ASCII table (0to 255)
//      Date :         22/12/2026
//      Autuor:        Vinay Sunil Patil

#include<stdio.h>
#include<stdlib.h>

void DisplayASCII()
{
    int i;

    for(i = 0; i<=255 ; i++)
    {
        printf("%d\t%x\t%c\t%o\n",i,i,i,i);
    }
}
int main()
{
 
    DisplayASCII();

    return EXIT_SUCCESS;
}