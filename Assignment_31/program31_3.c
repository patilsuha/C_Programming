#include<stdio.h>
#include<stdlib.h>

/////////////////////////////////////////////////////////
//  Function Name   :   difference
//  Description     :   it is use to disply difference between numbers 
//  Input           :   intergers
//  Output          :   integers
//  Author          :   Suhani Patil
//  Date            :   29/11/2026
//////////////////////////////////////////////////////////
int difference(int Arr[],int iLength)
{
   int iCnt=0,iCount=0,iMin=0,iMax=0;
   iMin=Arr[0];

   for(iCnt=0;iCnt<iLength;iCnt++)
   {
        if((Arr[iCnt]) < iMin)
        {
            iMin=Arr[iCnt];
        }
         if((Arr[iCnt]) >iMax)
        {
            iMax=Arr[iCnt];
        }
       
   }
    
   return iMax-iMin;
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
   iRet=difference(p,iSize);
   printf("difference is :%d",iRet);

   free(p);

    return EXIT_SUCCESS;
}