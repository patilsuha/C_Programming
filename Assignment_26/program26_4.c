#include<stdio.h>
#include<stdlib.h>
#define true 1
#define false 0
typedef int BOOL;

/////////////////////////////////////////////////////////
//  Function Name   :   ChkSpecial
//  Description     :   it is use to cheak character is special or not
//  Input           :   string
//  Output          :   String
//  Author          :   Suhani Patil
//  Date            :   10/11/2026
//////////////////////////////////////////////////////////
BOOL ChkSpecial(char ch)
{
    if((ch>=33 && ch<=47)||(ch>=58 && ch<=64)||(ch>=91 && ch<=96)||(ch>=123 && ch>=126))
    {
        return 1;
    }
    else 
    {
       return 0;
    }
    
    return 0;

}
int main()
{
    char cValue='\0';
    BOOL bRet=false;

    printf("enter the character:");
    scanf(" %c",& cValue);

    bRet=ChkSpecial(cValue);

    if(bRet==1)
    {
        printf("it is special character");
    }
    else
    {
        printf("it is not special character ");
    }

    return EXIT_SUCCESS;
}