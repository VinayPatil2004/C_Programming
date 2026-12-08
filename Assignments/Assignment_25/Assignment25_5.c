//      Function Name:  DispalySchedule
//      Input :        Charcter
//      Output:       BOOL True or False
//      Description:   Accepet Division from user and chek Exam time 
//      Date :         21/12/2026
//      Autuor:        Vinay Sunil Patil
#include<stdio.h>
#include<stdlib.h>


void DispalySchedule(char chDiv)
{
    if(chDiv == 'A')
    {
        printf("Your Exam at 7 AM");
    }
    else if(chDiv == 'B')
    {
         printf("Your Exam at 8:30 AM");   
    }
    else if(chDiv == 'C')
    {
         printf("Your Exam at 9:20 AM");
    }
    else if(chDiv == 'D')
    {
         printf("Your Exam at 10:30 AM");
    }
    else
    {
         printf("Your Exam not Schedule");
    }
}
int main()
{
    char cValue = '\0';

    
    printf("Enter Division \n");
    scanf("%c",&cValue);

    DispalySchedule(cValue);

    return EXIT_SUCCESS;

}