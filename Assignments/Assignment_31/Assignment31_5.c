//      Function Name:    Dgiit
//      Input :        Integer array,Interger
//      Output:       void
//      Description:   Accepet N from user and display summation of digits of digits of each number
//      Date :         9/12/2026
//      Autuor:        Vinay Sunil Patil
#include<stdio.h>
#include<stdlib.h>

void DigitSum(int Arr[],int iLength)
{
    int iCnt = 0;
    int iNo=0;
    int iDigit = 0;
    int iSum = 0;

    printf("Summation of Digit :\n");
    for(iCnt = 0;iCnt<iLength;iCnt++)
    {
        iNo = Arr[iCnt];
        iSum=0;

        while (iNo != 0)
        {
            iDigit = iNo%10;
            iSum=iSum + iDigit;
            iNo = iNo /10;
        }
        printf("%d\t",iSum);
    } printf("%d\t",iSum);
    printf("\n");
}
int main()
{
    int iSize= 0,iCnt = 0;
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
     DigitSum(p,iSize);

    free(p);
    return EXIT_SUCCESS;
}
