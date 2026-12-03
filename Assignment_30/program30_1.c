#include<stdio.h>
#include<stdlib.h>

///////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//
//  Function Name  :  Check whether NO is present or not.
//  Input          :  Integer[], Integer, Integer
//  Output         :  Boolean
//  Descreption    :  Accept N numbers from user and accept one another number as NO, Chcek whether NO is present or not.
//                     Input :  6
//                              NO - 66
//                              Elements - 85  66  3  66  93  88                                                                               
//                     Output:  true      
//
//                     Input :  6
//                              NO - 12
//                              Elements - 85  11  3  15  11  111                                                                               
//                     Output:  false                    
// 
//  Date           :  03/12/2026
//  Author         :  Rithika Prabhakar Karre
//
///////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////


#define true 1
#define false 0

typedef int bool;

bool Check(int Arr[], int iLength, int iNO)
{
    int iCnt = 0;

    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        if(Arr[iCnt] == iNO)
        {
            return true;
        }
    }
     return false;

}

int main()
{
   int *p = NULL;
   int iSize = 0, iValue = 0, iCnt = 0;
   bool bRet = false;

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

   bRet = Check(p, iSize, iValue);

   if(bRet == true)
   {
      printf("Number is present");
   }
   else
   {
      printf("Number is not present");
   }

   free(p);
   

   return EXIT_SUCCESS;
}
