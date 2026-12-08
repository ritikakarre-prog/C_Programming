#include<stdio.h>
#include<stdlib.h>

///////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//
//  Function Name  :  Display summation of digits.
//  Input          :  Integer[], Integer
//  Output         :  Integer
//  Descreption    :  Accept N numbers from user and display summation of digits of each number.
//                     Input :  6
//                              Elements - 8225  665  3  76  953  858                                                                              
//                     Output:  17  17  3  13  17  21
//
//  Date           :  03/12/2026
//  Author         :  Rithika Prabhakar Karre
//
///////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////


void DigitsSum(int Arr[], int iLength)
{
    int iNo = 0;
    int iCnt = 0;
    int iDigit = 0;
    int iSum = 0;

    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
       iSum = 0;
       iNo = Arr[iCnt];

       while(iNo != 0)
       {
         iDigit = iNo % 10;
         iSum = iSum + iDigit;
         iNo = iNo / 10;
       }

       printf("%d \t", iSum);
      
    }
     printf("\n");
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

   DigitsSum(p, iSize);

   free(p);
   

   return EXIT_SUCCESS;
}
