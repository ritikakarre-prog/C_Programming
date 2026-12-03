#include<stdio.h>
#include<stdlib.h>

///////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//
//  Function Name  :  Returns frequency of 11.
//  Input          :  Integer[], Integer
//  Output         :  Integer
//  Descreption    :  Accept N numbers from user and return frequency of 11 form it.
//                     Input :  6
//                              Elements - 85  66  3  15  93  88                                                                               
//                     Output:  0       
//
//                     Input :  6
//                              Elements - 85  11  3  15  11  111                                                                               
//                     Output:  2                       
// 
//  Date           :  03/12/2026
//  Author         :  Rithika Prabhakar Karre
//
///////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////


int Frequency(int Arr[], int iLength)
{
    int iCnt = 0;
    int Count;

    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        if(Arr[iCnt] == 11)
        {
            Count++;
        }
    }
    return Count;
   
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

   iRet = Frequency(p, iSize);

   printf("Result is %d", iRet);

   free(p);
   

   return EXIT_SUCCESS;
}
