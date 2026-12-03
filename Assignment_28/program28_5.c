#include<stdio.h>
#include<stdlib.h>

///////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//
//  Function Name  :  Display elements which are multiple of 11.
//  Input          :  Integer[], Integer
//  Output         :  Void
//  Descreption    :  Accept N numbers from user and display all such elements which are multiple of 11.
//                     Input :  6
//                              Elements - 85  66  3  55  93  88                                                                                
//                     Output:  66  55  88         
// 
//  Date           :  03/12/2026
//  Author         :  Rithika Prabhakar Karre
//
///////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////


void Display(int Arr[], int iLength)
{
    int iCnt = 0;

    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
       if(Arr[iCnt] % 11 == 0)
       { 
             printf("%d \t", Arr[iCnt]);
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

   Display(p, iSize);

   free(p);
   

   return EXIT_SUCCESS;
}
