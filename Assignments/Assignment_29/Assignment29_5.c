//      Function Name:   Frequency
//      Input :        Integer array,Interger
//      Output:       Integer
//      Description:   Accepet String from user and accept one another number as NO,return frequency og NO from it
//      Date :         6/12/2026
//      Autuor:        Vinay Sunil Patil
#include<stdio.h>
#include<stdlib.h>

int Frequency(int Arr[],int iLength,int iNo)
{
    int iCnt = 0 , iCount = 0;

    for(iCnt=0;iCnt<iLength;iCnt++)
    {
        if(Arr[iCnt]==iNo)
        {
           iCount = iCount + 1;
        }
    }
    return iCount;

}

int main()
{
    int iSize = 0, iCnt = 0, iRet = 0,iValue = 0;
    int *p = NULL;
   

    printf("Enter number of elements \n");
    scanf("%d",&iSize);
    printf("Enter number of Search\n");
    scanf("%d",&iValue);

    p=(int*)malloc(iSize *sizeof(int));
    
    if(p==NULL)
    {
        printf("Unable to alloacted memory \n");
        return -1;
    }

    printf("Enter %d elements \n",iSize);

    for(iCnt=0;iCnt<iSize;iCnt++)
    {
        printf("enter elements  :%d\n",iCnt + 1);
        scanf("%d",&p[iCnt]);
    }
    iRet = Frequency(p,iSize,iValue);
    printf("Frequency of  is  :%d\n",iRet);


    free(p);

    return EXIT_SUCCESS;

}