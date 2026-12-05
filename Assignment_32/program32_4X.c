#include<stdio.h>
#include<stdlib.h>

///////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//
//  Function Name  :  Display pattern.
//  Input          :  Integer
//  Output         :  Void
//  Description    :  Write a recursive program which display below pattern.
//                    
//                    Output:  A   B   C   d   E   F
//
//  Date           :  05/12/2026
//  Author         :  Rithika Prabhakar Karre
//
///////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////


void Display()
{
   static char iCnt = 'A';

   if(iCnt <= 'F')
   {
      printf("%c\t",iCnt);
      iCnt++;
      Display();
   }
}

int main()
{
   Display();


   return EXIT_SUCCESS;
}
