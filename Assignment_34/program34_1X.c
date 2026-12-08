#include<stdio.h>
#include<stdlib.h>

///////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//
//  Function Name  :  Display pattern.
//  Input          :  Integer
//  Output         :  Void
//  Description    :  Write a recursive program which accept number from user and display below pattern.
//                    Input :  5
//                    Output:  5   *   4   *   3   *   2   *   1   *
//
//  Date           :  05/12/2026
//  Author         :  Rithika Prabhakar Karre
//
///////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////


void Display(int iNo)
{
   if(iNo >= 1)
   {
      printf("%d\t*\t",iNo);
      iNo--;
      Display(iNo);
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
