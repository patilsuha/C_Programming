#include<stdio.h>
#include<stdlib.h>

/////////////////////////////////////////////////////////
//  Function Name   :   Product
//  Description     :   it is use to disply product of odd numbers 
//  Input           :   intergers
//  Output          :   integers
//  Author          :   Suhani Patil
//  Date            :   29/11/2026
//////////////////////////////////////////////////////////
int Product(int Arr[],int iLength)
{
   int iCnt=0,iCount=0,iMult=0;
   iMult=1;

   for(iCnt=0;iCnt<iLength;iCnt++)
   {
        if((Arr[iCnt] % 2) == 1)
        {
            iMult=iMult*Arr[iCnt];
        }
       
   }
    if(iMult==1)
        {
             return 0;
             exit(0);
        }
   return iMult;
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
   iRet=Product(p,iSize);
   printf("product is :%d",iRet);

   free(p);

    return EXIT_SUCCESS;
}