#include<stdio.h>
#include<stdlib.h>
#define true 1
#define false 0
typedef int BOOL;
/////////////////////////////////////////////////////////
//  Function Name   :   ChkChar
//  Description     :   it is use to character found or not in string
//  Input           :   string
//  Output          :   string
//  Author          :   Suhani Patil
//  Date            :   10/11/2026
//////////////////////////////////////////////////////////

BOOL ChkChar(char *str,char ch)
{
    int i=0;
    while (str[i]!='\0')
    {
        if(str[i]==ch)
        {
            return 1;
        }
        i++;
    }
    return 0;

}
int main()
{
    char arr[20];
    char cValue;
    BOOL bRet=false;

    printf("enter String:");
    scanf("%[^'\n']s",arr);

    printf("enter the character:");
    scanf(" %c",& cValue);

    bRet=ChkChar(arr,cValue);

    if(bRet==1)
    {
        printf("character found");
    }
    else
    {
        printf("character not found");
    }

    return EXIT_SUCCESS;
}