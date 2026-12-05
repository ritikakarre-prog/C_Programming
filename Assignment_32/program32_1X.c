#include<stdio.h>
#include<stdlib.h>

///////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//
//  Function Name  :  Display pattern.
//  Input          :  Integer
//  Output         :  Void
//  Description    :  Write a recursive program which display below pattern.
//                    
//                    Output:  *   *   *   *   *
//
//  Date           :  05/12/2026
//  Author         :  Rithika Prabhakar Karre
//
///////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////


void Display()
{
   static int iCnt = 1;

   if(iCnt <= 5)
   {
      printf("*\t");
      iCnt++;
      Display();
   }
}

int main()
{
   Display();

   return EXIT_SUCCESS;
}
