#include<stdio.h>
#include<stdlib.h>

/////////////////////////////////////////////////////////
//  Function Name   :   Display
//  Description     :   it is use to disply small alphabetes number using recurtion 
//  Input           :   interger
//  Output          :   integer
//  Author          :   Suhani Patil
//  Date            :   10/12/2026
//////////////////////////////////////////////////////////
void Display(int iNo)
{
     static int iCnt=5;
    if(iNo>=1)
    {
        printf("%d\t*\t",iCnt);
        iCnt--;
        iNo=iCnt;
        Display(iNo);
    }


}

int main()
{
     int iValue=0;
    printf("enter the number:");
    scanf("%d",&iValue);
    Display(iValue);


    return EXIT_SUCCESS;
}