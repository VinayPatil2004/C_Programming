//      Function Name: Min
//      Input :        Integer
//      Output:        Integer
//      Description:   Recursively return th reverse of a number
//      Date :         15/12/2026
//      Autuor:        Vinay Sunil Patil
#include<stdio.h.>
#include<stdlib.h>
     
int Reverse(int iNo)
{
    static int iRev= 0;
    int iDigit = 0; 

    if(iNo == 0)
    {
        return iRev;
    }
    iDigit = iNo % 10;
    iRev=(iRev * 10)+iDigit;
    return Reverse(iNo / 10);


    
}
int main()
{
    int iValue = 0;
    int iRet = 0;

    printf("Enter a number\n");
    scanf("%d",&iValue);
    
     iRet = Reverse(iValue);

     printf("%d\n",iRet);

     return EXIT_SUCCESS;

}