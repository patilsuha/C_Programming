
#include<stdio.h>
#include<stdlib.h>
#define true 1
#define false 0
typedef int BOOL;
/////////////////////////////////////////////////////////
//  Function Name   :   ChkVowel
//  Description     :   it is use to cheak string contains vowel or not
//  Input           :   string
//  Output          :   string
//  Author          :   Suhani Patil
//  Date            :   10/11/2026
//////////////////////////////////////////////////////////

BOOL ChkVowel(char *str)
{
    int i=0;
    while (str[i]!='\0')
    {
        if(str[i]=='a'||str[i]=='e'||str[i]=='i'||str[i]=='o'||str[i]=='u'||
            str[i]=='A'||str[i]=='E'||str[i]=='I'||str[i]=='O'||str[i]=='U')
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
    BOOL bRet=false;

    printf("enter String:");
    scanf("%[^'\n']s",arr);

    bRet=ChkVowel(arr);

    if(bRet==1)
    {
        printf("contains vowel");
    }
    else
    {
        printf("not contains vowel");
    }

    return EXIT_SUCCESS;
}