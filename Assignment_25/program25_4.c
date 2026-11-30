#include<stdio.h>
#include<stdlib.h>
#define true 1
#define false 0
typedef int BOOL;

/////////////////////////////////////////////////////////
//  Function Name   :   ChkSmall
//  Description     :   it is use to print input is small letter or not
//  Input           :   string
//  Output          :   String
//  Author          :   Suhani Patil
//  Date            :   10/11/2026
//////////////////////////////////////////////////////////
BOOL ChkSmall(char ch)
{
    if((ch>='a' && ch<='z'))
    {
        return 1;
    }
    else if((ch>='A' && ch<='Z'))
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

    bRet=ChkSmall(cValue);

    if(bRet==1)
    {
        printf("it is small");
    }
    else
    {
        printf("it is not small");
    }

    return EXIT_SUCCESS;
}