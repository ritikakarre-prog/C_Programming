#include<stdio.h>
#include<stdlib.h>

///////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//
//  Function Name  :  Counts small character.
//  Input          :  Integer[]
//  Output         :  Integer
//  Description    :  Write a program using while loop which accept string from user and count number of small character.
//                    Input :  HElloWOrlD
//                    Output:  5
//
//  Date           :  09/12/2026
//  Author         :  Rithika Prabhakar Karre
//
///////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////


int Small(char *str)
{
   int iCnt = 0;

   while(*str != '\0')
   {
      if((*str >= 'a') && (*str <= 'z'))
      {
         iCnt++;
      }
      str++;
   }
   return iCnt;
}

int main()
{
   char Arr[20];
   int iRet = 0;

   printf("Enter string : ");
   scanf("%[^'\n']s",Arr);

   iRet = Small(Arr);

   printf("Number of small characters are : %d", iRet);


   return EXIT_SUCCESS;
}
