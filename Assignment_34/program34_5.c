#include<stdio.h>
#include<stdlib.h>

///////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//
//  Function Name  :  Return its product of digits.
//  Input          :  Integer
//  Output         :  Integer
//  Description    :  Write a program using while loop which accept number from user and return product of its digits.
//                    Input :  523
//                    Output:  30
//
//  Date           :  08/12/2026
//  Author         :  Rithika Prabhakar Karre
//
///////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////


int Mult(int iNo)
{
   int iMult = 1;
   int iDigit = 0; 

   if(iNo < 0)
   {
      iNo = -iNo;
   }

   while(iNo != 0)
   {
      iDigit = iNo % 10;
      iMult = iMult * iDigit;
      iNo = iNo /10;
   }
   return iMult;
}

int main()
{
   int iValue = 0, iRet = 0;

   printf("Enter number : ");
   scanf("%d",&iValue);

   iRet = Mult(iValue);

   printf("Multiplication is %d",iRet);


   return EXIT_SUCCESS;
}
