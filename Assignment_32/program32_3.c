#include<stdio.h>
#include<stdlib.h>

///////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//
//  Function Name  :  Display pattern.
//  Input          :  Integer
//  Output         :  Void
//  Description    :  Write a program using while loop which display below pattern.
//                    
//                    Output:  5   4   3   2   1
//
//  Date           :  05/12/2026
//  Author         :  Rithika Prabhakar Karre
//
///////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////


void Display()
{
   int iCnt = 0;

   iCnt = 5;
   while(iCnt > 0)
   {
      printf("%d\t",iCnt);
      iCnt--;
   }
}

int main()
{
   Display();


   return EXIT_SUCCESS;
}
