//Aim : Find average of array elements

#include<stdio.h>
#include<stdlib.h>

int Average(int *ptr, int iSize)           //Function to return addition of array elements
{
    int Sum = 0;
    int Avg = 0;
    for(int iCtr = 0; iCtr < iSize; iCtr++)
    {
        Sum = Sum + ptr[iCtr];
    }

    Avg = Sum / iSize;
    return Avg;   
}

int main()
{
    int iSize = 0;
    int iSum = 0;
    printf("Enter the size of array\n");
    scanf("%d",&iSize);

    int *Arr = (int *)malloc(4 * iSize);
    printf("Enter the array elements\n");
    for(int i = 0; i < iSize; i++)
    {
        scanf("%d",&Arr[i]);
    }

    iSum = Average(Arr,iSize);

    printf("Average of array elements is : %d\n",iSum);

    free(Arr);
    return 0;
}