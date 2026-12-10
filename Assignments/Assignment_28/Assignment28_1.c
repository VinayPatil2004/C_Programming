//      Function Name:  CountCapital
//      Input :        String
//      Output:       Interger
//      Description:   Accepet String from user and count number of capital character
//      Date :         22/12/2026
//      Autuor:        Vinay Sunil Patil

#include<stdio.h>
#include<stdlib.h>

int Difference(int Arr[],int iLength)
{

    int iCnt = 0,iSumEven = 0,iSumOdd = 0;

    for(iCnt = 0; iCnt < iLength ; iCnt++)
    {
        if((Arr[iCnt] % 2)==0)
        {
            iSumEven = iSumEven + Arr[iCnt];
        }
        else
        {
            iSumOdd = iSumOdd + Arr[iCnt];
        }

    }
    return(iSumEven - iSumOdd);
}
int main()
{
    int iSize = 0,iRet = 0,iCnt = 0;
    int *p = NULL;

    printf("Enter number of elemnts \n");
    scanf("%d",&iSize);

    p = (int *)malloc(iSize * sizeof(int));

    if(p==NULL)
    {
        printf("Unable to allocate memory \n");
        return -1;
    }
    printf("Enter %d elements \n",iSize);

    for(iCnt = 0;iCnt<iSize;iCnt++)
    {
        printf("Enter elemnts :%d\n",iCnt+1);
        scanf("%d",&p[iCnt]);
    }
    iRet = Difference(p,iSize);

    printf("Result is %d\n",iRet);

    free(p);

    return EXIT_SUCCESS;
}