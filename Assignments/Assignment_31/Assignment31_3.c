//      Function Name:   Difference
//      Input :        Integer array,Interger
//      Output:       Integer
//      Description:   Accepet N from user and return Difference between Largest number and smaller number
//      Date :         9/12/2026
//      Autuor:        Vinay Sunil Patil
#include<stdio.h>
#include<stdlib.h>

int Difference(int Arr[],int iLength)
{
    int iCnt = 0;
    int iMax = Arr[0];
    int iMin = Arr[0];

    for(iCnt = 0;iCnt<iLength;iCnt++)
    {
        if(Arr[iCnt]>iMax)
        {
            iMax=Arr[iCnt];
        }
        else if(Arr[iCnt]<iMin)
        {
            iMin=Arr[iCnt];
        }
    }return(iMax-iMin);
}
int main()
{
    int iSize= 0,iCnt = 0;
    int iRet = 0;
    int *p= NULL;

    printf("Enter Elements of number\n");
    scanf("%d",&iSize);

    p=(int*)malloc(iSize *sizeof(int));

    if(p==NULL)
    {
        printf("Memory is not allocated \n");
        return 0;
    }

    printf("The %d Elements\n",iSize);

    for(iCnt=0;iCnt<iSize;iCnt++)
    {
        printf("The elements of %d\n",iCnt+1);
        scanf("%d",&p[iCnt]);
    }
    iRet = Difference(p,iSize);

    printf("The Difference %d\n",iRet);

    free(p);
    return EXIT_SUCCESS;
}
