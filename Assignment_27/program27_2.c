#include<stdio.h>
#include<stdlib.h>

/////////////////////////////////////////////////////////
//  Function Name   :   CountSmall
//  Description     :   it is use to count small alphabets 
//  Input           :   character
//  Output          :   character
//  Author          :   Suhani Patil
//  Date            :   10/11/2026
//////////////////////////////////////////////////////////
int CountSmall(char *str)
{
    int i=0;
    int iCount=0;
    while(str[i]!='\0')
    {
        if(str[i]>='a' && str[i]<='z')
        {
            iCount++;
        }
        i++;
    }
    return iCount++;
    
   
    

}
int main()
{
    char arr[20];
    int iRet=0;

    printf("enter string : ");
    scanf("%[^'\n']s",arr);

    iRet=CountSmall(arr);
    printf("%d",iRet);

    

    return EXIT_SUCCESS;
}