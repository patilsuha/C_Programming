#include<stdio.h>
#include<stdlib.h>

/////////////////////////////////////////////////////////
//  Function Name   :   Frequecy
//  Description     :   it is use to disply different between
//                      frequency of even and odd numbers 
//  Input           :   intergers
//  Output          :   integers
//  Author          :   Suhani Patil
//  Date            :   28/11/2026
//////////////////////////////////////////////////////////
int Frequency(int Arr[],int iLength)
{
   int iCnt=0,iEvenCount=0,iOddCount=0;

   for(iCnt=0;iCnt<iLength;iCnt++)
   {
    if((Arr[iCnt] % 2) == 0)
    {
        iEvenCount++;
    }
    else
    {
        iOddCount++;
    }
   }
   return iEvenCount-iOddCount;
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
   iRet=Frequency(p,iSize);
   if(iRet<0)
   {
    iRet=-iRet;
   }
  
   printf("result is :%d",iRet);

   free(p);

    return EXIT_SUCCESS;
}