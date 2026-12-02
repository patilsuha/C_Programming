#include<stdio.h>
#include<stdlib.h>

/////////////////////////////////////////////////////////
//  Function Name   :   CountDiff
//  Description     :   it is use to count difference between alphabets 
//  Input           :   character
//  Output          :   character
//  Author          :   Suhani Patil
//  Date            :   10/11/2026
//////////////////////////////////////////////////////////
int CountDiff(char *str)
{
    int i=0;
    int IsCount=0;
    int IcCount=0;
    int iDiff=0;

    while(str[i]!='\0')
    {
        if(str[i]>='a' && str[i]<='z')
        {
            IsCount++;
        }
        i++;
    }
    i=0;
    while(str[i]!='\0')
    {
        if(str[i]>='A' && str[i]<='Z')
        {
            IcCount++;
        }
        i++;
    }
    iDiff=IsCount-IcCount;
    return iDiff;
}

int main()
{
    char arr[20];
    int iRet=0;

    printf("enter string : ");
    scanf("%[^'\n']s",arr);

    iRet=CountDiff(arr);
    printf("%d",iRet);

    

    return EXIT_SUCCESS;
}