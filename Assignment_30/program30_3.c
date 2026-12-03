#include<stdio.h>
#include<stdlib.h>

///////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//
//  Function Name  :  Return index of last occurance of NO.
//  Input          :  Integer[], Integer, Integer
//  Output         :  Integer
//  Descreption    :  Accept N numbers from user and accept one another number as NO, return index of last occurance of that NO.
//                     Input :  6
//                              NO - 66
//                              Elements - 85  66  3  66  93  88                                                                               
//                     Output:  3    
//
//                     Input :  6
//                              NO - 93
//                              Elements - 85  66  3  66  93  88                                                                               
//                     Output:  4
//
//                     Input :  6
//                              NO - 12
//                              Elements - 85  11  3  15  11  111                                                                               
//                     Output:  -1                    
// 
//  Date           :  03/12/2026
//  Author         :  Rithika Prabhakar Karre
//
///////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////


int FirstOcc(int Arr[], int iLength, int iNO)
{
    int iCnt = 0;

    for(iCnt = iLength -1; iCnt >= 0; iCnt--)
    {
        if(Arr[iCnt] == iNO)
        {
            return iCnt;
        }
    }
    return -1;

}

int main()
{
   int *p = NULL;
   int iSize = 0, iValue = 0, iCnt = 0;
   int iRet = 0;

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

   iRet = FirstOcc(p, iSize, iValue);

   if(iRet == -1)
   {
      printf("There is no such number");
   }
   else
   {
      printf("First occurance of number is %d", iRet);
   }

   free(p);
   

   return EXIT_SUCCESS;
}
