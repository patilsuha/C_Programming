#include<stdio.h>
#include<stdlib.h>
#define TRUE 1
#define FALSE 0
typedef int BOOL;

/////////////////////////////////////////////////////////
//  Function Name   :   Cheak
//  Description     :   it is use to disply number is there or not 
//  Input           :   intergers
//  Output          :   Boolean
//  Author          :   Suhani Patil
//  Date            :   29/11/2026
//////////////////////////////////////////////////////////
BOOL Cheak(int Arr[],int iLength,int iNo)
{
   int iCnt=0,iCount=0,iStart=0,iEnd=0;
    while(iStart<=iEnd)
    {
        if((Arr[iStart]==iNo)||(Arr[iEnd]==iNo))
        {
            return 1;
        }
        iEnd--;
        iStart++;
    }
}

int main()
{
   int iSize=0,iCnt=0,iValue=0;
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
   printf("enter the number:");
   scanf("%d",&iValue);

   bRet=Cheak(p,iSize,iValue);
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