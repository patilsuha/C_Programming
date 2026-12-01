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
    if(ch>='a' && ch<='z')
    {
       for(i=ch;i>='a';i--)
       {
        printf("%c\t",i);
       }
    }
    else if(ch>='A' && ch<='Z')
    {
        for(i=ch;i<='Z';i++)
        {
            printf("%c\t",i);
        }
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