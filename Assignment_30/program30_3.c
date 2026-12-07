#include<stdio.h>
#include<stdlib.h>

/////////////////////////////////////////////////////////
//  Function Name   :   LastOcc
//  Description     :   it is use to disply position of number
//  Input           :   intergers
//  Output          :   integers
//  Author          :   Suhani Patil
//  Date            :   29/11/2026
//////////////////////////////////////////////////////////
int LastOcc(int Arr[],int iLength,int iValue)
{
   int iCnt=0,iCount=0;

   for(iCnt=iLength;iCnt>0;iCnt--)
   {
    if(Arr[iCnt]==iValue)
    {
        return iCount;
    }
    iCount++;

   }

}

int main()
{
   int iSize=0,iCnt=0,iNo=0,iRet=0;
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

   iRet=LastOcc(p,iSize,iNo);
   if(iRet<0)
   {
    iRet=-iRet;
   }
  
   printf("frequency of %d is :%d",iNo,iRet);

   free(p);

    return EXIT_SUCCESS;
}