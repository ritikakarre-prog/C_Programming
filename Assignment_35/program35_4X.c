#include<stdio.h>
#include<stdlib.h>

///////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//
//  Function Name  :  Returns smallest digit.
//  Input          :  Integer
//  Output         :  Integer
//  Description    :  Write a recursive program which accept number from user and return smallest digit.
//                    Input :  87983
//                    Output:  3
//
//  Date           :  09/12/2026
//  Author         :  Rithika Prabhakar Karre
//
///////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////


int Min(int iNo)
{
   static int iDigit = 0;
   static int iMin = 9;

   if(iNo == 0)
   {
      return 0;
   }

   if(iNo != 0)
   {
      iDigit = iNo % 10;

      if(iDigit < iMin)
      {
        iMin = iDigit;
      }
      iNo = iNo / 10;
      Min(iNo);
   }
   return iMin;
}

int main()
{
   int iValue = 0;
   int iRet = 0;

   printf("Enter number : ");
   scanf("%d",&iValue);

   iRet = Min(iValue);

   printf("Smallest digit is : %d", iRet);


   return EXIT_SUCCESS;
}
