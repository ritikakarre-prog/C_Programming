#include<stdio.h>
#include<stdlib.h>

///////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//
//  Function Name  :  Return summation od digits.
//  Input          :  Integer
//  Output         :  Integer
//  Description    :  Write a recursive program which accept number from user and return summation of its digits.
//                    Input :  879
//                    Output:  24
//
//  Date           :  08/12/2026
//  Author         :  Rithika Prabhakar Karre
//
///////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////


int Sum(int iNo)
{
   static int iSum = 0;
   static int iDigit = 0; 

   if(iNo < 0)
   {
      iNo = -iNo;
   }

   if(iNo != 0)
   {
      iDigit = iNo % 10;
      iSum = iSum + iDigit;
      iNo = iNo /10;
      Sum(iNo);
   }
   return iSum;
}

int main()
{
   int iValue = 0, iRet = 0;

   printf("Enter number : ");
   scanf("%d",&iValue);

   iRet = Sum(iValue);

   printf("Sum is %d",iRet);


   return EXIT_SUCCESS;
}
