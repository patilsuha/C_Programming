#include<stdio.h>
#include<stdlib.h>

/////////////////////////////////////////////////////////
//  Function Name   :   Display
//  Description     :   it is use to disply ASCII table
//  Input           :   character
//  Output          :   character
//  Author          :   Suhani Patil
//  Date            :   10/11/2026
//////////////////////////////////////////////////////////
void Display(char ch)
{
    if(ch>='a' && ch<='z')
    {
        printf("%c",ch-32);
    }
    else if(ch>='A' && ch<='Z')
    {
        printf("%c",ch+32);
    }
    else 
    {
        printf("%c",ch);
       
    }
  

}
int main()
{
    char cValue='\0';

    printf("enter the character:");
    scanf(" %c",& cValue);

    
    Display(cValue);

    

    return EXIT_SUCCESS;
}