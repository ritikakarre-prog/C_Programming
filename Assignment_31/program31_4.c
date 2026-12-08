#include<stdio.h>
#include<stdlib.h>

///////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//
//  Function Name  :  Display 3 digit number.
//  Input          :  Integer[], Integer
//  Output         :  Integer
//  Description    :  Accept N numbers from user and display all such numbers which contains 3 digits in it.
//                     Input :  6
//                              Elements - 8225  665  3  76  953  858                                                                              
//                     Output:  665  953  858
//
//  Date           :  03/12/2026
//  Author         :  Rithika Prabhakar Karre
//
///////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////


void Digits(int Arr[], int iLength)
{
   
   int iCnt = 0;
    if(Arr[iCnt] < 0)
    {
      Arr[iCnt] = - Arr[iCnt];
    }

    for(iCnt =0 ; iCnt < iLength; iCnt++)
    {
       if(Arr[iCnt] >= 100 && Arr[iCnt] <= 999)
       {
         printf("%d\t", Arr[iCnt]);
       }
    }
}

int main()
{
   int *p = NULL;
   int iSize = 0, iCnt = 0;

   printf("Enter number of elements : ");
   scanf("%d", &iSize);

   p = (int*)malloc(iSize * sizeof(int));

   if(p == NULL)
   {
      printf("Unable to allocate memory");
      return -1;
   }

   printf("Enter %d elements\n", iSize);

   for(iCnt = 0; iCnt < iSize; iCnt++)
   {
      printf("Enter elements %d : ", iCnt + 1 );
      scanf("%d", &p[iCnt]);
   }

   Digits(p, iSize);

   free(p);
   

   return EXIT_SUCCESS;
}
