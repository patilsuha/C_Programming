#include<stdio.h>
#include<stdlib.h>
#include<string.h>

/////////////////////////////////////////////////////////
//  Function Name   :   LastChar
//  Description     :   it is use to character found from last and count its location
//  Input           :   string
//  Output          :   digit
//  Author          :   Suhani Patil
//  Date            :   10/11/2026
//////////////////////////////////////////////////////////

int LastChar(char *str,char ch)
{
    int i=strlen(str)-1;
    int iCount=0;
    while (i >= 0)
    {
        if(str[i]==ch)
        {
           return strlen(str)-i;
           
        }
        i--;
    }
    return -1;
    

}
int main()
{
    char arr[20];
    char cValue;
    int iRet=0;

    printf("enter String:");
    scanf("%[^'\n']s",arr);

    printf("enter the character:");
    scanf(" %c",& cValue);

    iRet=LastChar(arr,cValue);
    printf("character location is:%d",iRet);

    

    return EXIT_SUCCESS;
}