#include<stdio.h>
#include<stdlib.h>

/////////////////////////////////////////////////////////
//  Function Name   :   Strlen
//  Description     :   it is use to disply string count using recurtion 
//  Input           :   interger
//  Output          :   integer
//  Author          :   Suhani Patil
//  Date            :   10/12/2026
//////////////////////////////////////////////////////////
int Strlen(char *str)
{ 
    if(*str=='\0')
    {
       return 0;
    }
    return 1+ Strlen(str+1);

}

int main()
{
    char arr[20];
     int iRet=0;
    printf("enter the string:");
    scanf("%s",arr);
    iRet=Strlen(arr);   
    printf("%d",iRet);     


    return EXIT_SUCCESS;
}