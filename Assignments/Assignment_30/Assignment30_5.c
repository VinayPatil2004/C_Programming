//      Function Name:    Product
//      Input :        Integer array,Interger
//      Output:       Integer
//      Description:   Accepet N from user and return product of all odd elements
//      Date :         8/12/2026
//      Autuor:        Vinay Sunil Patil
#include<stdio.h>
#include<stdlib.h>

int Product(int Arr[],int iLength)
{
    int iCnt = 0,iMulti = 1,iOdd =0;

    for(iCnt=0;iCnt<iLength;iCnt++)
        {
            if((Arr[iCnt]%2)!=0)
            {
                iMulti = iMulti*Arr[iCnt];
                iOdd++;
            }
        }
        if(iOdd == 0)
        {
            return 0;
        }
        return iMulti;
}
int main()
{
    int iSize = 0,iRet = 0,iCnt = 0;
    int *p = NULL;

    printf("Enter number of elements \n");
    scanf("%d",&iSize);

    p=(int *)malloc(iSize * sizeof(int));

    if(p == NULL)
    {
        printf("Unable to memory alloated \n");
        return-1;
    }

    printf("The %d Elements \n",iSize);

    for(iCnt=0;iCnt<iSize;iCnt++)
    {
        printf("Enter elememts :%d\n",iCnt+1);
        scanf("%d",&p[iCnt]);
    }
    
    iRet=Product(p,iSize);
    printf("Product is %d\n",iRet);

    free(p);

    return EXIT_SUCCESS;

}