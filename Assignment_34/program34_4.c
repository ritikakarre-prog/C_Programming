#include<stdio.h>
#include<stdlib.h>

///////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//
//  Function Name  :  Return factorial.
//  Input          :  Integer
//  Output         :  Integer
//  Description    :  Write a program using while loop which accept number from user and return its factorial.
//                    Input :  5
//                    Output:  120
//
//  Date           :  08/12/2026
//  Author         :  Rithika Prabhakar Karre
//
///////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////


int Fact(int iNo)
{
   int iFact = 1;
   int iCnt = 0; 

   iCnt = 1;
   while(iCnt <= iNo)
   {
      iFact = iFact * iCnt;
      iCnt++;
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
