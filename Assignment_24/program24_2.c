#include<stdio.h>
#include<stdlib.h>

/////////////////////////////////////////////////////////
//  Function Name   :   CountChar
//  Description     :   it is use to character found and count its frequency
//  Input           :   string
//  Output          :   digit
//  Author          :   Suhani Patil
//  Date            :   10/11/2026
//////////////////////////////////////////////////////////

int CountChar(char *str,char ch)
{
    int i=0;
    int iCount=0;
    while (str[i]!='\0')
    {
        if(str[i]==ch)
        {
            iCount++;
        }
        i++;
    }
    return iCount;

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

    iRet=CountChar(arr,cValue);
    printf("character frequency is:%d",iRet);

    

    return EXIT_SUCCESS;
}