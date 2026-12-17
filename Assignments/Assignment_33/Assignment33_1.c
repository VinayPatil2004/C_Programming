//      Function Name: Dislay
//      Input :        Integer
//      Output:        void
//      Description:   Accept Number from user And Display *
//      Date :         11/12/2026
//      Autuor:        Vinay Sunil Patil

#include<stdio.h>
#include<stdlib.h>

int Display(int iNo)
{
   static int iCnt= 1;
   if(iCnt<iNo)
   {
     printf("%d\t",iCnt);
     iCnt++;
     Display(iNo);
   }

}
int main()
{
    int  iValue = 0;

    printf("Enter Number\n");
    scanf("%d",&iValue);

    Display(iValue);

    return EXIT_SUCCESS;
}