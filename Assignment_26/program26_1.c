#include<stdio.h>
#include<stdlib.h>

/////////////////////////////////////////////////////////
//  Function Name   :   DisplayASCII
//  Description     :   it is use to disply ASCII table
//  Input           :   -
//  Output          :   ASCII table
//  Author          :   Suhani Patil
//  Date            :   10/11/2026
//////////////////////////////////////////////////////////
void DisplayASCII()
{
    int i=0;
    printf("symbol\tDecimal\tHexadecimal\toctal\n");
    for(i=0;i<=255;i++)
    {
        printf("%c \t %d \t %02X \t\t %o\n",i,i,i,i);
    }

}
int main()
{
    
    
    DisplayASCII();

    

    return EXIT_SUCCESS;
}