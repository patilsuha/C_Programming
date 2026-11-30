#include<stdio.h>
#include<stdlib.h>

/////////////////////////////////////////////////////////
//  Function Name   :   DisplayShedule
//  Description     :   it is use to disply exam timing
//  Input           :   string
//  Output          :   String
//  Author          :   Suhani Patil
//  Date            :   10/11/2026
//////////////////////////////////////////////////////////
void DisplayShedule(char ch)
{
    if(ch=='a' || ch=='A')
    {
        printf("your exam time 7 AM");
    }
    else if(ch=='b' || ch=='B')
    {
        printf("your exam time 8.30");
    }
    else if(ch=='c' || ch=='C') 
    {
        printf("your exam time 9.20");
       
    }
    else if(ch=='d' || ch=='D') 
     {
        printf("your exam time 10.30");
     }
    else
    {
        printf("invalid Input");
    }
    
  

}
int main()
{
    char cValue='\0';

    printf("enter the character:");
    scanf(" %c",& cValue);

    
    DisplayShedule(cValue);

    

    return EXIT_SUCCESS;
}