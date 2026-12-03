#include<stdio.h>
#include<stdlib.h>

///////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//
//  Function Name  :  Return product of all odd elements.
//  Input          :  Integer[], Integer
//  Output         :  Integer
//  Descreption    :  Accept N numbers from user and return product of all odd elements.
//                     Input :  6
//                              Elements - 15  66  3  70  10  88                                                                               
//                     Output:  45
//
//                     Input :  6
//                              Elements - 44  66  72  70  10  88                                                                               
//                     Output:  0                   
// 
//  Date           :  03/12/2026
//  Author         :  Rithika Prabhakar Karre
//
///////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////


int Product(int Arr[], int iLength)
{
    int iCnt = 0;
    int iMult = 1;
    int bFlag = 0 ;

    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        if((Arr[iCnt] % 2) != 0)
        {
            iMult = iMult * Arr[iCnt];
            bFlag = 1;
        }

        if(bFlag == 0)
        {
           return 0;
        }
    }
     return iMult;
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

   iRet = Product(p, iSize);

   printf("Product is %d", iRet);

   free(p);
   

   return EXIT_SUCCESS;
}
