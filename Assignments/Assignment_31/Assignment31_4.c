//      Function Name:    Digit
//      Input :        Integer array,Interger
//      Output:       Integer
//      Description:   Accepet N from user and All such number which contains 3 digit in it;
//      Date :         9/12/2026
//      Autuor:        Vinay Sunil Patil
#include<stdio.h>
#include<stdlib.h>

int Digit(int Arr[],int iLength)
{
    int iCnt = 0;
    int iNo=0;
    int iDigit = 0;
    int iThreeDigitCount = 0;

    printf("3 digit number are :\n");
    for(iCnt = 0;iCnt<iLength;iCnt++)
    {
        iNo = Arr[iCnt];
        iDigit=0;

        while (iNo != 0)
        {
            iDigit++;
            iNo = iNo /10;
        }
        if(iDigit==3)
        {
            printf("%d\t",Arr[iCnt]);
            iThreeDigitCount++;
        }
    } printf("\n");
    return iThreeDigitCount;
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
    iRet = Digit(p,iSize);

    printf("The Difference %d\n",iRet);

    free(p);
    return EXIT_SUCCESS;
}
