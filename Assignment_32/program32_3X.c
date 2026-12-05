#include<stdio.h>
#include<stdlib.h>

///////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//
//  Function Name  :  Display pattern.
//  Input          :  Integer
//  Output         :  Void
//  Description    :  Write a recursive program which display below pattern.
//                    
//                    Output:  5   4   3   2   1
//
//  Date           :  05/12/2026
//  Author         :  Rithika Prabhakar Karre
//
///////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////


void Display()
{
   static int iCnt = 5;

   if(iCnt > 0)
   {
      printf("%d\t",iCnt);
      iCnt--;
      Display();
   }
}

int main()
{
   Display();


   return EXIT_SUCCESS;
}
