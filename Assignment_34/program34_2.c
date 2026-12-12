#include<stdio.h>
#include<stdlib.h>

/////////////////////////////////////////////////////////
//  Function Name   :   Sum
//  Description     :   it is use to disply sum of digits using recurtion 
//  Input           :   interger
//  Output          :   integer
//  Author          :   Suhani Patil
//  Date            :   10/12/2026
//////////////////////////////////////////////////////////
int Sum(int iNo)
{
    if(iNo==0)
    {
        return 0;
    }
    return(iNo % 10)+ Sum(iNo/10);


}

int main()
{
     int iValue=0;
     int iRet=0;
    printf("enter the number:");
    scanf("%d",&iValue);
    iRet=Sum(iValue);   
    printf("addition is :%d",iRet);     


    return EXIT_SUCCESS;
}