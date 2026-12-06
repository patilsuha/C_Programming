#include<stdio.h>
#include<stdlib.h>

/////////////////////////////////////////////////////////
//  Function Name   :   countEven
//  Description     :   it is use to disply frequency of even numbers 
//  Input           :   intergers
//  Output          :   integers
//  Author          :   Suhani Patil
//  Date            :   28/11/2026
//////////////////////////////////////////////////////////
int countEven(int Arr[],int iLength)
{
   int iCnt=0,iCount=0;

   for(iCnt=0;iCnt<iLength;iCnt++)
   {
    if((Arr[iCnt] % 2) == 0)
    {
        iCount++;
    }
   }
   return iCount;
}

int main()
{
   int iSize=0,iRet=0,iCnt=0;
   int *p=NULL;

   printf("enter number of elements:");
   scanf("%d",&iSize);

   p=(int *)malloc(iSize * sizeof(int));

   if(p==NULL)
   {
    printf("unable to allocate Memory");
    return -1;
   }
   printf("enter %d elements:\n",iSize);

   for(iCnt=0;iCnt<iSize;iCnt++)
   {
    scanf("%d",&p[iCnt]);
   }
   iRet=countEven(p,iSize);
   printf("result is :%d",iRet);

   free(p);

    return EXIT_SUCCESS;
}