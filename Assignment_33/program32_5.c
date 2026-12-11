#include<stdio.h>
#include<stdlib.h>

/////////////////////////////////////////////////////////
//  Function Name   :   Display
//  Description     :   it is use to disply small alphabetes number using recurtion 
//  Input           :   -
//  Output          :   -
//  Author          :   Suhani Patil
//  Date            :   09/12/2026
//////////////////////////////////////////////////////////
void Display()
{
    static int iCnt=97;

    if(iCnt<=102)
    {
        printf("%c\t",iCnt);
        iCnt++;
        Display();
    }


}

int main()
{
    Display();


    return EXIT_SUCCESS;
}