#include<stdio.h>
#include<stdlib.h>

///////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//
//  Function Name  :  Display pattern.
//  Input          :  Integer
//  Output         :  Void
//  Description    :  Write a program using while loop which display below pattern.
//                    
//                    Output:  A   B   C   D   E   F
//
//  Date           :  05/12/2026
//  Author         :  Rithika Prabhakar Karre
//
///////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////


void Display()
{
   char iCnt = '\0';

   iCnt = 'A';
   while(iCnt <= 'F')
   {
      printf(" %c\t",iCnt);
      iCnt++;
   }
}

int main()
{
   Display();


   return EXIT_SUCCESS;
}
