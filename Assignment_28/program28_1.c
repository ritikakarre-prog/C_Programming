#include<stdio.h>
#include<stdlib.h>

///////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//
//  Function Name  :  Returns difference.
//  Input          :  Integer[], Integer
//  Output         :  Integer
//  Descreption    :  Accept N numbers from user and return difference between summation of even elements and odd elements.
//                     Input :  6
//                              Elements - 85  66  3  80  93  88                                                                                
//                     Output:  53 (234 - 181)                           
// 
//  Date           :  03/12/2026
//  Author         :  Rithika Prabhakar Karre
//
///////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////


int Difference(int Arr[], int iLength)
{
    int iSumEven = 0, iSumOdd = 0, iCnt = 0;

    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
         if((Arr[iCnt] % 2) == 0)
         {
            iSumEven = iSumEven + Arr[iCnt];
         }
         else
         {
            iSumOdd = iSumOdd + Arr[iCnt];
         }
    }
    return (iSumEven - iSumOdd);
}

int main()
{
   int *p = NULL;
   int iSize = 0, iCnt = 0;
   int iRet = 0;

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

   iRet = Difference(p, iSize);

   printf("Result is %d", iRet);

   free(p);
   

   return EXIT_SUCCESS;
}
