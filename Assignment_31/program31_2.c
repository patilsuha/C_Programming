#include<stdio.h>
#include<stdlib.h>

/////////////////////////////////////////////////////////
//  Function Name   :   Minimum
//  Description     :   it is use to disply smallest numbers 
//  Input           :   intergers
//  Output          :   integers
//  Author          :   Suhani Patil
//  Date            :   29/11/2026
//////////////////////////////////////////////////////////
int Minimum(int Arr[],int iLength)
{
   int iCnt=0,iCount=0,iMin=0;
   iMin=Arr[0];

   for(iCnt=0;iCnt<iLength;iCnt++)
   {
        if((Arr[iCnt]) < iMin)
        {
            iMin=Arr[iCnt];
        }
       
   }
    
   return iMin;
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
   iRet=Minimum(p,iSize);
   printf("Minimum is :%d",iRet);

   free(p);

    return EXIT_SUCCESS;
}