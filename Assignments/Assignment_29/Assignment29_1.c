//      Function Name:  CountEven
//      Input :        Integer array,Interger
//      Output:       Integer
//      Description:   Accepet N from user and return frequeency of even numbers
//      Date :         6/12/2026
//      Autuor:        Vinay Sunil Patil
#include<stdio.h>
#include<stdlib.h>

int CountEven(int Arr[],int iLength)
{

    int iCnt = 0,iCount = 0;

    for(iCnt = 0; iCnt < iLength;iCnt++)
    {
        if((Arr[iCnt]%2)==0)
        {
            iCount = iCount + 1;
        }
    }
    return iCount;

}
int main()
{
    int iCnt = 0,iSize = 0,iRet = 0;
    int *p = NULL;

    printf("Enter Number of Elements \n");
    scanf("%d",&iSize);

    p=(int *)malloc(iSize *sizeof(int));

    if(p == NULL)
    {
        printf("Unable to alloacted memory \n");
        return -1;
    }
    printf("Enter %d elements \n",iSize);

    for(iCnt=0;iCnt<iSize;iCnt++)
    {
        printf("Enter Element :%d\n",iCnt+1);
        scanf("%d",&p[iCnt]);
    }

    iRet = CountEven(p,iSize);

    printf("Result is %d",iRet);

    free(p);

    return EXIT_SUCCESS;

}