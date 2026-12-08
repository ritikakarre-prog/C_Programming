#include<stdio.h>
#include<stdlib.h>

///////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//
//  Function Name  :  Return factorial.
//  Input          :  Integer
//  Output         :  Integer
//  Description    :  Write a recursive program which accept number from user and return its factorial.
//                    Input :  5
//                    Output:  120
//
//  Date           :  08/12/2026
//  Author         :  Rithika Prabhakar Karre
//
///////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////


int Fact(int iNo)
{
   static int iFact = 1;
   static int iCnt = 1; 

   if(iCnt <= iNo)
   {
      iFact = iFact * iCnt;
      iCnt++;
      Fact(iNo);
   }
   return iFact;
}

int main()
{
   int iValue = 0, iRet = 0;

   printf("Enter number : ");
   scanf("%d",&iValue);

   iRet = Fact(iValue);

   printf("Factorial is %d",iRet);


   return EXIT_SUCCESS;
}
