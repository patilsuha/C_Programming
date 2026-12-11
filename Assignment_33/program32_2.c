#include<stdio.h>
#include<stdlib.h>

/////////////////////////////////////////////////////////
//  Function Name   :   Display
//  Description     :   it is use to disply  number using recurtion 
//  Input           :   -
//  Output          :   -
//  Author          :   Suhani Patil
//  Date            :   09/12/2026
//////////////////////////////////////////////////////////
void Display()
{
    static int iCnt=1;
    if(iCnt<=5)
    {
        printf("%d\t",iCnt);
        iCnt++;
        Display();
    }


}

int main()
{
    Display();


    return EXIT_SUCCESS;
}