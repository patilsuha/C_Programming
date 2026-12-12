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
int Product(int iNo)
{
     
    if(iNo==0)
    {
        return 1;
    }
    return (iNo%10 )* Product(iNo/10);

    


}

int main()
{
     int iValue=0;
     int iRet=0;
    printf("enter the number:");
    scanf("%d",&iValue);
    iRet=Product(iValue);   
    printf("product is :%d",iRet);     


    return EXIT_SUCCESS;
}