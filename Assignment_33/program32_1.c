#include<stdio.h>
#include<stdlib.h>

/////////////////////////////////////////////////////////
//  Function Name   :   Display
//  Description     :   it is use to disply stars using recurtion 
//  Input           :   -
//  Output          :   -
//  Author          :   Suhani Patil
//  Date            :   09/12/2026
//////////////////////////////////////////////////////////
void Display()
{
    static int iCnt=0;
    if(iCnt<5)
    {
        printf("*\t");
        iCnt++;
        Display();
    }


}

int main()
{
    Display();


    return EXIT_SUCCESS;
}