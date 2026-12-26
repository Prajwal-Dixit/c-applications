//Aim : Take 1 array & 1 integer as an input & findout the frequency of that integer in given array

#include<stdio.h>
#include<stdlib.h>

int CheckFreq(int *ptr, int iSize, int No)
{
    int i = 0;
    for(int iCtr = 0; iCtr < iSize; iCtr++)
    {
        if(ptr[iCtr] == No)
        {
            i++;
        }
    }

    return i;
}

int main()
{
    int iSize = 0;
    int iNo1 = 0;
    int Ret = 0;

    printf("Enter the size of array\n");
    scanf("%d",&iSize);

    int *Arr = (int *)malloc(4 * iSize);
    printf("Enter the array elements\n");
    for(int i = 0; i < iSize; i++)
    {
        scanf("%d",&Arr[i]);
    }

    printf("Enter a integer\n");
    scanf("%d",&iNo1);

    Ret = CheckFreq(Arr,iSize,iNo1);

    printf("Frequency of occurance of the integer is : %d\n",Ret);

    free(Arr);
    return 0;
}    