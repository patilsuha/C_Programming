#include<stdio.h>
#include<stdlib.h>
#include<string.h>

/////////////////////////////////////////////////////////
//  Function Name   :   Revers
//  Description     :   it is use to disply string in revers way 
//  Input           :   character
//  Output          :   character
//  Author          :   Suhani Patil
//  Date            :   10/11/2026
//////////////////////////////////////////////////////////
void Revers(char *str)
{
    int i=strlen(str)-1;
    while (i>=0)
    {
         printf("%c",str[i]);
         i--; 
    }
    

}

int main()
{
    char arr[20];

    printf("enter string : ");
    scanf("%[^'\n']s",arr);
    Revers(arr);

    

    return EXIT_SUCCESS;
}