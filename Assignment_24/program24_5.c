#include<stdio.h>
#include<stdlib.h>
#include<string.h>

/////////////////////////////////////////////////////////
//  Function Name   :   Strrev
//  Description     :   it is use to print character in reverse orders
//  Input           :   string
//  Output          :   digit
//  Author          :   Suhani Patil
//  Date            :   10/11/2026
//////////////////////////////////////////////////////////

void StrRev(char *str)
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
   
    printf("enter String:");
    scanf("%[^'\n']s",arr);

    StrRev(arr);

    

    return EXIT_SUCCESS;
}