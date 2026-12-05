#include<stdio.h>
#include<stdlib.h>

/////////////////////////////////////////////////////////
//  Function Name   :   Display
//  Description     :   it is use to disply divisible 
//                      by 5 & 3 numbers
//  Input           :   integer
//  Output          :   integer
//  Author          :   Suhani Patil
//  Date            :   28/11/2026
//////////////////////////////////////////////////////////
void Display(int Arr[],int iLength)
{
   int iCnt=0;
    printf("divisible by 5 and 3:\n");

   for(iCnt=0;iCnt<iLength;iCnt++)
   {
    if((Arr[iCnt] % 5)==0&&(Arr[iCnt]%3) == 0)
    {
        printf("%d\n",Arr[iCnt]);
    }
   }
}

int main()
{
   int iSize=0,iCnt=0;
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
   Display(p,iSize);

   free(p);

    return EXIT_SUCCESS;
}