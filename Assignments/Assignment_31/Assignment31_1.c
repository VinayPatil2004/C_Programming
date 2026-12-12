//      Function Name:    Maximum
//      Input :        Integer array,Interger
//      Output:       Integer
//      Description:   Accepet N from user and return Largest Number
//      Date :         9/12/2026
//      Autuor:        Vinay Sunil Patil
#include<stdio.h>
#include<stdlib.h>

int Maximum(int Arr[],int iLength)
{
    int iCnt = 0;
    int iMax = Arr[0];

    for(iCnt=0;iCnt<iLength;iCnt++)
    {
        if(Arr[iCnt]>iMax)
        {
           iMax=Arr[iCnt];
        }
    }
     return iMax;
}   
int main()
{
    int iSize = 0,iCnt=0;
    int *p = NULL;
    int iRet = 0;

    printf("Enter elements of number\n");
    scanf("%d",&iSize);

    p =(int*)malloc(iSize * sizeof(int));

    if(p==NULL)
    {
        printf("Unable to memory alloacted");
        return -1;
    }
    printf("Enter %d elements \n",iSize);

    for(iCnt=0;iCnt<iSize;iCnt++)
    {
        printf("Enter elements %d\n",iCnt+1);
        scanf("%d",&p[iCnt]);
    }
    iRet=Maximum(p,iSize);

    printf("Largest number is%d",iRet);

    free(p);
    return EXIT_SUCCESS;
}
