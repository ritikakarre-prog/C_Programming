#include<stdio.h>
#include<stdlib.h>

///////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//
//  Function Name  :  Counts white spaces.
//  Input          :  Integer[]
//  Output         :  Integer
//  Description    :  Write a recursive program which accept string from user and count white spaces.
//                    Input :  HE llo WOr ID
//                    Output:  3
//
//  Date           :  09/12/2026
//  Author         :  Rithika Prabhakar Karre
//
///////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////


int WhiteSpace(char *str)
{
   static int iCnt = 0;

   if(*str != '\0')
   {
      if(*str == ' ')
      {
         iCnt++;
      }
      str++;
       WhiteSpace(str);
   }
   return iCnt;
}

int main()
{
   char Arr[20];
   int iRet = 0;

   printf("Enter string : ");
   scanf("%[^'\n']s",Arr);

   iRet = WhiteSpace(Arr);

   printf("White spaces are : %d", iRet);


   return EXIT_SUCCESS;
}
