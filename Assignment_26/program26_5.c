#include<stdio.h>
#include<stdlib.h>

/////////////////////////////////////////////////////////
//  Function Name   :   Display
//  Description     :   it is use to disply alphabets 
//  Input           :   character
//  Output          :   character
//  Author          :   Suhani Patil
//  Date            :   10/11/2026
//////////////////////////////////////////////////////////
void Display(char ch)
{
    int i=0;
    printf("%d\t%o\t%02x\t",ch,ch,ch);
    

}
int main()
{
    char cValue='\0';

    printf("enter the character:");
    scanf(" %c",& cValue);

    
    Display(cValue);

    

    return EXIT_SUCCESS;
}