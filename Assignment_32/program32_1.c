#include<stdio.h>
#include<stdlib.h>

///////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//
//  Function Name  :  Display pattern.
//  Input          :  Integer
//  Output         :  Void
//  Description    :  Write a program using while loop which display below pattern.
//                    
//                    Output:  *   *   *   *   *
//
//  Date           :  05/12/2026
//  Author         :  Rithika Prabhakar Karre
//
///////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////


void Display()
{
   int iCnt = 0;

   iCnt= 1;
   while(iCnt <= 5)
   {
      printf("*\t");
      iCnt++;
   }
}

int main()
{
   Display();


   return EXIT_SUCCESS;
}
