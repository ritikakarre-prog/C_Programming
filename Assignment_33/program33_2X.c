#include<stdio.h>
#include<stdlib.h>

///////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//
//  Function Name  :  Display pattern.
//  Input          :  Integer
//  Output         :  Void
//  Description    :  Write a recursive program loop which display below pattern.     
//                    Input :  5
//                    Output:  1   2   3   4   5
//
//  Date           :  05/12/2026
//  Author         :  Rithika Prabhakar Karre
//
///////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////


void Display(int iNo)
{
   static int iCnt = 1;

   if(iCnt <= iNo)
   {
      printf("%d\t",iCnt);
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
