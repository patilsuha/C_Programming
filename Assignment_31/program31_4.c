#include<stdio.h>
#include<stdlib.h>

/////////////////////////////////////////////////////////
//  Function Name   :   Digits
//  Description     :   it is use to disply 3 digits of numbers 
//  Input           :   intergers
//  Output          :   integers
//  Author          :   Suhani Patil
//  Date            :   29/11/2026
//////////////////////////////////////////////////////////
void Digits(int Arr[],int iLength)
{
   int iCnt=0,iCount=0;
   
    printf("three digits number is:");
   for(iCnt=0;iCnt<iLength;iCnt++)
   {
       for(int jCnt=Arr[iCnt];jCnt>0;jCnt=jCnt/10)
        {
            iCount++;
        }
        
        if(iCount==3)
        {
           printf("%d\n",Arr[iCnt]); 
        }
        iCount=0; 
       
   }
    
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
   Digits(p,iSize);
  

   free(p);

    return EXIT_SUCCESS;
}