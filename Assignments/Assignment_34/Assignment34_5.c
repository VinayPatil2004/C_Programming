//      Function Name: Mult
//      Input :        Integer
//      Output:        Integer 
//      Description:   Recursively function to  product of digit
//      Date :         14/12/2026
//      Autuor:        Vinay Sunil Patil
#include<stdio.h>
#include<stdlib.h>

int Mult(int iNo)
{
    
    if(iNo == 0)
    {
        return 1;
    }
    return ( iNo % 10)* Mult(iNo / 10);
   
}
int main()
{
    int iValue = 0 , iRet = 0;

    printf("Enter Number \n");
    scanf("%d",&iValue);

    iRet =Mult(iValue);
    printf("The product of digit %d\n",iRet);

    return EXIT_SUCCESS;
}