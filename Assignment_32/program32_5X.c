#include<stdio.h>
#include<stdlib.h>

///////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//
//  Function Name  :  Display pattern.
//  Input          :  Integer
//  Output         :  Void
//  Description    :  Write a recursive program which display below pattern.
//                    
//                    Output:  a   b   c   d   e   f
//
//  Date           :  05/12/2026
//  Author         :  Rithika Prabhakar Karre
//
///////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////


void Display()
{
   static char iCnt = 'a';

   if(iCnt <= 'f')
   {
      printf(" %c\t",iCnt);
      iCnt++;
      Display();
   }
}

int main()
{
   Display();


   return EXIT_SUCCESS;
}
