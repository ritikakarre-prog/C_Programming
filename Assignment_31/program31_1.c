#include<stdio.h>
#include<stdlib.h>

///////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//
//  Function Name  :  Return largest number.
//  Input          :  Integer[], Integer
//  Output         :  Integer
//  Descreption    :  Accept N numbers from user and return the largest number.
//                     Input :  6
//                              Elements - 85  66  3  66  93  88                                                                               
//                     Output:  93
//
//  Date           :  03/12/2026
//  Author         :  Rithika Prabhakar Karre
//
///////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////


int Maximum(int Arr[], int iLength)
{
    int iMax = 0;
    int iCnt = 0;

    for(iCnt = 0, iMax = Arr[0]; iCnt < iLength; iCnt++)
    {
       if(Arr[iCnt] > iMax)
       {
          iMax = Arr[iCnt];
       }
    }
    return iMax;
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

   iRet = Maximum(p, iSize);

   printf("Largest number is %d", iRet);

   free(p);
   

   return EXIT_SUCCESS;
}
