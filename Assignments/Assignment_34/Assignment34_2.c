//      Function Name: Sum
//      Input :        Integer
//      Output:        Integer 
//      Description:   Recursively function to  return summation of digit
//      Date :         14/12/2026
//      Autuor:        Vinay Sunil Patil

#include<stdio.h>
#include<stdlib.h>

int Sum(int iNo)
{
    
    if(iNo == 0)
    {
        return 0;
    }
    return(iNo % 10) + Sum(iNo / 10);

}
int main()
{
    int iValue = 0 , iRet = 0;

    printf("Enter Number \n");
    scanf("%d",&iValue);

    iRet =Sum(iValue);
    printf("The Summation of Number %d\n",iRet);

    return EXIT_SUCCESS;
}