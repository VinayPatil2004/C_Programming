//      Function Name:   Check
//      Input :        Integer array,Interger,Integer
//      Output:       Bool
//      Description:   Accepet N from user and another number from userand check whether that number is prenet or not
//      Date :         8/12/2026
//      Autuor:        Vinay Sunil Patil


#include<stdio.h>
#include<stdlib.h>

#define TRUE 1
#define FALSE 0

typedef int BOOL;

BOOL Check(int Arr[],int iLength ,int iNO)
{
    int iCnt = 0;

    for(iCnt=0;iCnt<iLength;iCnt++)
    {
        if(Arr[iCnt]==iNO)
        {
            return TRUE;
        }
    }
    return FALSE;
}
int main()
{
    int iSize = 0,iCnt = 0,iValue = 0;
    int *p = NULL;
    BOOL bRet = FALSE;

    printf("Enter elemenets of number\n");
    scanf("%d",&iSize);

    printf("Enter the number \n");
    scanf("%d",&iValue);

    p=(int *)malloc(iSize *sizeof(int));

    if(p==NULL)
    {
        printf("Unable allocate memory \n");
        return -1;
    }

    printf("Enter %d elements \n",iSize);

    for(iCnt=0;iCnt<iSize;iCnt++)
    {
        printf("Enter elemenets :%d\n",iCnt+1);
        scanf("%d",&p[iCnt]);
    }
    bRet=Check(p,iSize,iValue);

    if(bRet==TRUE)
    {
        printf("Number is present \n");
    }
    else
    {
        printf("The number is not present \n");
    }
    free(p);

    return EXIT_SUCCESS;

}