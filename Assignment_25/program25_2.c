#include<stdio.h>
#include<stdlib.h>
#define true 1
#define false 0
typedef int BOOL;

/////////////////////////////////////////////////////////
//  Function Name   :   ChkCapital
//  Description     :   it is use to print input is capital or not
//  Input           :   string
//  Output          :   String
//  Author          :   Suhani Patil
//  Date            :   10/11/2026
//////////////////////////////////////////////////////////
BOOL ChkCapital(char ch)
{
    if((ch>='A' && ch<='Z'))
    {
        return 1;
    }
    else if((ch>='a' && ch<='z'))
    {
        return 0;
    }
    else 
    {
        printf("it is not character");
        exit(0);
    }
    
    return 0;

}
int main()
{
    char cValue='\0';
    BOOL bRet=false;

    printf("enter the character:");
    scanf(" %c",& cValue);

    bRet=ChkCapital(cValue);

    if(bRet==1)
    {
        printf("it is capital");
    }
    else
    {
        printf("it is not capital");
    }

    return EXIT_SUCCESS;
}