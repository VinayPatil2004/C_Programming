//      Function Name:   Minimum
//      Input :        Integer array,Interger
//      Output:       Integer
//      Description:   Accepet N from user and return Smaller Number
//      Date :         9/12/2026
//      Autuor:        Vinay Sunil Patil
#include<stdio.h>
#include<stdio.h>
#include<stdlib.h>

int Minimum(int Arr[],int iLength)
{
    int iCnt = 0;
    int iMin = Arr[0];

    for(iCnt=0;iCnt<iLength;iCnt++)
    {
        if(Arr[iCnt]<iMin);
        {
            iMin=Arr[iCnt];
        }
    }return iMin;
}
int main()
{
    int iSize = 0,iCnt = 0;
    int iRet = 0;
    int *p =NULL;

    printf("Enter Elements of number \n");
    scanf("%d",&iSize);

    p=(int*)malloc(iSize * sizeof(int));

    if(p==NULL)
    {
        printf("Memory is not allocated \n");
        return-1;
    }
    printf("The %d Elements is \n",iSize);

    for(iCnt=0;iCnt<iSize;iCnt++)
    {
        printf("The Elements is%d\n",iCnt+1);
        scanf("%d",&p[iCnt]);
    }

    iRet = Minimum(p,iSize);

    printf("Minimum number is %d\n",iRet);
    free(p);
    return EXIT_SUCCESS;
}