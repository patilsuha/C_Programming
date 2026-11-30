#include<stdio.h>
#include<stdlib.h>
#define true 1
#define false 0
typedef int BOOL;

/////////////////////////////////////////////////////////
//  Function Name   :   ChkDigit
//  Description     :   it is use to print input is digit or not
//  Input           :   string
//  Output          :   String
//  Author          :   Suhani Patil
//  Date            :   10/11/2026
//////////////////////////////////////////////////////////
BOOL ChkDigit(char ch)
{
    if(ch>=48 && ch<=57)
    {
        return 1;
    }
    else 
    {
       return 0;
    }

}
int main()
{
    char cValue='\0';
    BOOL bRet=false;

    printf("enter the character:");
    scanf(" %c",& cValue);

    bRet=ChkDigit(cValue);

    if(bRet==1)
    {
        printf("it is digit");
    }
    else
    {
        printf("it is not digit");
    }

    return EXIT_SUCCESS;
}