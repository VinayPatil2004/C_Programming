//      Function Name:    Range
//      Input :        Integer array,Interger,Integer,Integer
//      Output:       void
//      Description:   Accepet N number and a range from user , and display all elements witin that range
//      Date :         8/12/2026
//      Autuor:        Vinay Sunil Patil
#include<stdio.h>
#include<stdlib.h>

void Range(int Arr[],int iLength,int iStart,int iEnd)
{
    int iCnt = 0;
    for(iCnt=0;iCnt<iLength;iCnt++)
    {
        if((Arr[iCnt]>=iStart)&&(Arr[iCnt]<=iEnd))
        {
            printf("%d\t",Arr[iCnt]);
        }
    }
    
}
int main()
{
    int iSize = 0, iCnt = 0,iValue1 = 0,iValue2 = 0;
    int *p = NULL;

    printf("Enter number of elements \n");
    scanf("%d",&iSize);

    printf("Enter starting point number \n");
    scanf("%d",&iValue1);

    
    printf("Enter Ending point number \n");
    scanf("%d",&iValue2);

    p=(int *)malloc(iSize * sizeof(int));

    if(p==NULL)
    {
        printf("Unable to alloacted mamory \n");
        return -1;
    }
    printf("Enter %d elements \n",iSize);

    for(iCnt=0;iCnt<iSize;iCnt++)
    {
        printf("Enter elements : %d\n",iCnt);
        scanf("%d",&p[iCnt]);
    }
    Range(p,iSize,iValue1,iValue2);

    free(p);

    return EXIT_SUCCESS;


}
