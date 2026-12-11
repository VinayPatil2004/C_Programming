//      Function Name:   Frequency
//      Input :        Integer array,Interger
//      Output:       Integer
//      Description:   Accepet String from user and return difference betwwen frequency of evevn and odd number
//      Date :         6/12/2026
//      Autuor:        Vinay Sunil Patil
#include<stdio.h>
#include<stdlib.h>

int Frequency(int Arr[],int iLength)
{

    int iCnt = 0,iEvenCnt = 0,iOddCnt =0 ;

    for(iCnt = 0; iCnt < iLength;iCnt++)
    {
        if((Arr[iCnt]%2)==0)
        {
            iEvenCnt = iEvenCnt + 1;
        }
        else if((Arr[iCnt]%2)!=0)
        {
            iOddCnt = iOddCnt + 1;
        }
    }
    return iEvenCnt - iOddCnt;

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

    iRet = Frequency(p,iSize);

    printf("Result is %d",iRet);

    free(p);

    return EXIT_SUCCESS;

}