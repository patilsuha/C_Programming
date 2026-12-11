#include<stdio.h>
#include<stdlib.h>

/////////////////////////////////////////////////////////
//  Function Name   :   Display
//  Description     :   it is use to disply reverse number using recurtion 
//  Input           :   -
//  Output          :   -
//  Author          :   Suhani Patil
//  Date            :   09/12/2026
//////////////////////////////////////////////////////////
void Display( int iNo)
{
    static int iCnt=5;
    if(iNo>=1)
    {
        printf("%d\t",iCnt);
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