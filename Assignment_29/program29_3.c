#include<stdio.h>
#include<stdlib.h>
#define TRUE 1
#define FALSE 0
typedef int BOOL;

/////////////////////////////////////////////////////////
//  Function Name   :   Cheak
//  Description     :   it is use to disply 11 is there or not 
//  Input           :   intergers
//  Output          :   Boolean
//  Author          :   Suhani Patil
//  Date            :   28/11/2026
//////////////////////////////////////////////////////////
BOOL Cheak(int Arr[],int iLength)
{
   int iCnt=0,iCount=0;

   for(iCnt=0;iCnt<iLength;iCnt++)
   {
    if(Arr[iCnt]==11)
    {
        return 1;
    }
    
   }
   
}

int main()
{
   int iSize=0,iCnt=0;
   BOOL bRet=FALSE;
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
   bRet=Cheak(p,iSize);
   if(bRet==1)
   {
    printf("number is present ");
   }
   else
   {
    printf("number is not present");
   }

   free(p);

    return EXIT_SUCCESS;
}