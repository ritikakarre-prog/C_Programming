#include<stdio.h>
#include<stdlib.h>

///////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//
//  Function Name  :  Returns frequency of NO.
//  Input          :  Integer[], Integer, Integer
//  Output         :  Integer
//  Descreption    :  Accept N numbers from user and accept one another number as NO, return frequency of NO form it.
//                     Input :  6
//                              NO - 66
//                              Elements - 85  66  3  66  93  88                                                                               
//                     Output:  2       
//
//                     Input :  6
//                              NO - 12
//                              Elements - 85  11  3  15  11  111                                                                               
//                     Output:  0                     
// 
//  Date           :  03/12/2026
//  Author         :  Rithika Prabhakar Karre
//
///////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////


int Frequency(int Arr[], int iLength, int iNO)
{
    int iCnt = 0;
    int Count;

    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        if(Arr[iCnt] == iNO)
        {
            Count++;
        }
    }
    return Count;
   
}

int main()
{
   int *p = NULL;
   int iSize = 0, iValue = 0;
   int iRet = 0, iCnt = 0;

   printf("Enter number of elements : ");
   scanf("%d", &iSize);

   printf("Enter the number");
   scanf("%d", &iValue);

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

   iRet = Frequency(p, iSize, iValue);

   printf("Result is %d", iRet);

   free(p);
   

   return EXIT_SUCCESS;
}
