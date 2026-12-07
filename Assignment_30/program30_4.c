#include<stdio.h>
#include<stdlib.h>

/////////////////////////////////////////////////////////
//  Function Name   :   Range
//  Description     :   it is use to disply position of number
//  Input           :   intergers
//  Output          :   integers
//  Author          :   Suhani Patil
//  Date            :   29/11/2026
//////////////////////////////////////////////////////////
int Range(int Arr[],int iLength,int iNo1,int iNo2)
{
   int iCnt=0;

   printf("number between %d and %d is:\n",iNo1,iNo2);
   for(iCnt=0;iCnt<iLength;iCnt++)
   {
        if((Arr[iCnt]>iNo1) && (Arr[iCnt]<iNo2))
        {
            printf("%d\n",Arr[iCnt]);
        }

   }

}

int main()
{
   int iSize=0,iCnt=0,iValue1=0,iValue2=0;
   int *p=NULL;
   printf("enter the number:");
   scanf("%d",&iSize);

   
   printf("enter 1st number:");
   scanf("%d",&iValue1);
   printf("enter last number:");
   scanf("%d",&iValue2);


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
   
   Range(p,iSize,iValue1,iValue2);
   

   free(p);

    return EXIT_SUCCESS;
}