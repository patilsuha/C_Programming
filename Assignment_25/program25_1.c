#include<stdio.h>
#include<stdlib.h>
#define true 1
#define false 0
typedef int BOOL;

/////////////////////////////////////////////////////////
//  Function Name   :   ChkAlpha
//  Description     :   it is use to print input is character or not
//  Input           :   string
//  Output          :   String
//  Author          :   Suhani Patil
//  Date            :   10/11/2026
//////////////////////////////////////////////////////////
BOOL ChkAlpha(char ch)
{
    if((ch>='A' && ch<='Z')||(ch>='a' && ch<='z'))
    {
        return 1;
    }
    return 0;

}
int main()
{
    char cValue='\0';
    BOOL bRet=false;

    printf("enter the character:");
    scanf(" %c",& cValue);

    bRet=ChkAlpha(cValue);

    if(bRet==1)
    {
        printf("it is character");
    }
    else
    {
        printf("it is not character");
    }

    return EXIT_SUCCESS;
}