//      Function Name:   FirstOcc
//      Input :        Integer array,Interger,Integer
//      Output:       Integer
//      Description:   Accepet N from user and return index of Last first occurrence of that number
//      Date :         8/12/2026
//      Autuor:        Vinay Sunil Patil
#include<stdio.h>
#include<stdlib.h>

int LastOcc(int Arr[],int iLength,int iNo)
{
    int iCnt = 0;
    for(iCnt=iLength-1;iCnt>0;iCnt--)
    {
        if(Arr[iCnt]==iNo)
        {
            return iCnt;
        }
    }
    return -1;
}
int main()
{
    int iSize = 0, iCnt = 0,iRet = 0,iValue = 0;
    int *p = NULL;

    printf("Enter number of elements \n");
    scanf("%d",&iSize);

    printf("Enter the number \n");
    scanf("%d",&iValue);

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
    iRet = LastOcc(p,iSize,iValue);

    if(iRet==-1)
    {
        printf("There is no such number \n");
    }
    else
    {

        printf("First occurrence of number %d\n",iRet);
    }
    free(p);

    return EXIT_SUCCESS;


}
