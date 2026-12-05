#include<stdio.h>
#include<stdlib.h>

///////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//
//  Function Name  :  Display pattern.
//  Input          :  Integer
//  Output         :  Void
//  Description    :  Write a recursive program which display below pattern.     
//                    Input :  6
//                    Output:  A   B   C   D   E   F
//
//  Date           :  05/12/2026
//  Author         :  Rithika Prabhakar Karre
//
///////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////


void Display(int iNo)
{
   static int iCnt= 1;
   static char ch = 'A';

   if(iCnt <= iNo)
   {
      printf("%c\t",ch);
      ch++;
      iCnt++;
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
