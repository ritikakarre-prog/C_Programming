#include<stdio.h>
#include<stdlib.h>

///////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//
//  Function Name  :  Check whether the number contain 11 or not.
//  Input          :  Integer[], Integer
//  Output         :  Boolean
//  Descreption    :  Accept N numbers from user check whether that numbers contains 11 in it or not.
//                     Input :  6
//                              Elements - 85  66  11  80  93  88  90                                                                             
//                     Output:  11 is present  
//
//                     Input :  6
//                              Elements - 85  66  3  80  93  88  90                                                                             
//                     Output:  11 is absent                       
// 
//  Date           :  03/12/2026
//  Author         :  Rithika Prabhakar Karre
//
///////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////


#define true 1
#define false 0

typedef int bool;

bool Check(int Arr[], int iLength)
{
    int iCnt = 0;

    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        if(Arr[iCnt] == 11)
        {
            return true;
        }
    }
    return false;
   
}

int main()
{
   int *p = NULL;
   int iSize = 0, iCnt = 0;
   bool bRet = false;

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

   bRet = Check(p, iSize);

   if(bRet == true)
   {
      printf("11 is present");
   }
   else
   {
      printf("11 is absent");
   }

   free(p);
   

   return EXIT_SUCCESS;
}
