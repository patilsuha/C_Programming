#include<stdio.h>
#include<stdlib.h>

/////////////////////////////////////////////////////////
//  Function Name   :   Difference
//  Description     :   it is use to disply difference between 
//                      summetion of even and odd numbers from array 
//  Input           :   intergers
//  Output          :   integers
//  Author          :   Suhani Patil
//  Date            :   28/11/2026
//////////////////////////////////////////////////////////
int Difference(int Arr[],int iLength)
{
   int iCnt=0,iSumEven=0,iSumOdd=0,iDiff=0;

   for(iCnt=0;iCnt<iLength;iCnt++)
   {
    if((Arr[iCnt] % 2) == 0)
    {
        iSumEven=iSumEven+Arr[iCnt];
    }
    else
    {
        iSumOdd=iSumOdd+Arr[iCnt];
    }
   }
   return iDiff=iSumEven-iSumOdd;
    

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
   iRet=Difference(p,iSize);
   printf("result is %d",iRet);

   free(p);

    return EXIT_SUCCESS;
}