#include<stdio.h>
#include<stdlib.h>

/////////////////////////////////////////////////////////
//  Function Name   :   Frequecy
//  Description     :   it is use to disply
//                      frequency of number
//  Input           :   intergers
//  Output          :   integers
//  Author          :   Suhani Patil
//  Date            :   28/11/2026
//////////////////////////////////////////////////////////
int Frequency(int Arr[],int iLength,int iValue)
{
   int iCnt=0,iCount=0;

   for(iCnt=0;iCnt<iLength;iCnt++)
   {
    if(Arr[iCnt]==iValue)
    {
        iCount++;
    }

   }
   return iCount;
}

int main()
{
   int iSize=0,iRet=0,iCnt=0,iNo=0;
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
   printf("enter the number:\n");
   scanf("%d",&iNo);

   iRet=Frequency(p,iSize,iNo);
   if(iRet<0)
   {
    iRet=-iRet;
   }
  
   printf("frequency of %d is :%d",iNo,iRet);

   free(p);

    return EXIT_SUCCESS;
}