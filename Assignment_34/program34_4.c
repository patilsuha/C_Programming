#include<stdio.h>
#include<stdlib.h>

/////////////////////////////////////////////////////////
//  Function Name   :   Fact
//  Description     :   it is use to count recurtion using recurtion 
//  Input           :   interger
//  Output          :   integer
//  Author          :   Suhani Patil
//  Date            :   10/12/2026
//////////////////////////////////////////////////////////
int Fact(int iNo)
{
     
    if(iNo==0)
    {
        return 1;
    }
    return iNo * Fact(iNo-1);

    


}

int main()
{
     int iValue=0;
     int iRet=0;
    printf("enter the number:");
    scanf("%d",&iValue);
    iRet=Fact(iValue);   
    printf("factorial is :%d",iRet);     


    return EXIT_SUCCESS;
}