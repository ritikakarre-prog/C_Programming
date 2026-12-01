#include<stdio.h>
#include<stdlib.h>

void Reverse(int Arr[], int iLength)
{
    int iTemp = 0; 
    int *start = NULL, *end = NULL;
    
    start = Arr;
    end = &(Arr[iLength - 1]);      // OR  (Arr[iLength - 1]); 

    while(start < end)
    {
        iTemp = *start;        
        *start = *end;
        *end = iTemp;

        start++;
        end--;
    }
}

int main()
{
    int *ptr = NULL;
    int iSize = 0;   
    int iCnt = 0;

    printf("Enter number of elements : \n");
    scanf("%d", &iSize);

    ptr = (int*)malloc(iSize * sizeof(int));

    if(NULL == ptr)       
    {
        printf("Error : Unable to allocate memory\n");
        return EXIT_FAILURE;
    }

    printf("Enter the Elements : \n");

    for(iCnt = 0; iCnt < iSize; iCnt++)
    {
        scanf("%d", &ptr[iCnt]);
    }

    Reverse(ptr , iSize);

    printf("Array Reverse is : \n");

    for(iCnt = 0; iCnt < iSize; iCnt++)
    {
        printf("%d\n", ptr[iCnt]);
    }

    free(ptr);


    return EXIT_SUCCESS;
}