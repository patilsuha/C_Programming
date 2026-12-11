#include<stdio.h>
#include<stdlib.h>

/////////////////////////////////////////////////////////
//  Function Name   :   Display
//  Description     :   it is use to disply  number using recurtion 
//  Input           :   int
//  Output          :   int
//  Author          :   Suhani Patil
//  Date            :   09/12/2026
//////////////////////////////////////////////////////////
void Display(int iNo)
{
    static int iCnt=1;
    if(iCnt<=iNo)
    {
        printf("%d\t",iCnt);
        iCnt++;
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