#include<stdio.h>
#include<stdlib.h>

///////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//
//  Function Name  :  Display pattern.
//  Input          :  Integer
//  Output         :  Void
//  Description    :  Write a program using while loop which display below pattern.
//                    
//                    Output:  a   b   c   d   e   f
//
//  Date           :  05/12/2026
//  Author         :  Rithika Prabhakar Karre
//
///////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////


void Display()
{
   char iCnt = '\0';

   iCnt = 'a';
   while(iCnt <= 'f')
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
