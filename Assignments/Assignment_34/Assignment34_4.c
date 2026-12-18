//      Function Name:  Fact
//      Input :        Integer
//      Output:        Integer 
//      Description:   Recursively function to  return Factorial of number
//      Date :         14/12/2026
//      Autuor:        Vinay Sunil Patil
#include<stdio.h>
#include<stdlib.h>

int Fact(int iNo)
{

   if(iNo == 0)
   {
        return 1;
   }   
    return iNo * Fact(iNo - 1);
   
}
int main()
{
    int iValue = 0 , iRet = 0;

    printf("Enter Number \n");
    scanf("%d",&iValue);

    iRet =Fact(iValue);
    printf("The Summation of Number %d\n",iRet);

    return EXIT_SUCCESS;
}