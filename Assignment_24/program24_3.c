#include<stdio.h>
#include<stdlib.h>

/////////////////////////////////////////////////////////
//  Function Name   :   FirstChar
//  Description     :   it is use to character found and count its location
//  Input           :   string
//  Output          :   digit
//  Author          :   Suhani Patil
//  Date            :   10/11/2026
//////////////////////////////////////////////////////////

int FirstChar(char *str,char ch)
{
    int i=0;
    int iCount=0;
    while (str[i]!='\0')
    {
        if(str[i]==ch)
        {
            return i;
            exit(0);
        }
        i++;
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

    iRet=FirstChar(arr,cValue);
    printf("character location is:%d",iRet);

    

    return EXIT_SUCCESS;
}