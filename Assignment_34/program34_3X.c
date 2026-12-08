#include<stdio.h>
#include<stdlib.h>

///////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//
//  Function Name  :  Counts number of character.
//  Input          :  Integer
//  Output         :  Integer
//  Description    :  Write a recursive program which accept string from user and count number of character.
//                    Input :  Hello
//                    Output:  5
//
//  Date           :  08/12/2026
//  Author         :  Rithika Prabhakar Karre
//
///////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////


int Strlen(char *str)
{
   static int iCount = 0;

   if(*str != '\0')
   {
      iCount++;
      str++;
      Strlen(str);
   }
   return iCount;
}

int main()
{
   char arr[20];
   int iRet = 0;

   printf("Enter string : ");
   scanf("%[^'\n']s",arr);

   iRet = Strlen(arr);

   printf("String length is %d",iRet);


   return EXIT_SUCCESS;
}
