#include<stdio.h>
#include<stdlib.h>

///////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//
//  Function Name  :  Display pattern.
//  Input          :  Integer
//  Output         :  Void
//  Description    :  Write a program using while loop which accept number from user and display below pattern.
//                    Input :  5
//                    Output:  5   *   4   *   3   *   2   *   1   *
//
//  Date           :  05/12/2026
//  Author         :  Rithika Prabhakar Karre
//
///////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////


void Display(int iNo)
{
   int iCnt = 0;

   iCnt= iNo;
   while(iCnt >= 1)
   {
      printf("%d\t*\t",iCnt);
      iCnt--;
   }
}

int main()
{
   int iValue = 0;

   printf("Enter number : ");
   scanf("%d", &iValue);

   Display(iValue);


   return EXIT_SUCCESS;
}
