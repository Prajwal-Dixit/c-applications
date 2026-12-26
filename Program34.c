//Aim : Take 1 array & 1 integer as an input & check if that integer is present in given array

#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>

bool CheckPresence(int *ptr, int iSize, int No)
{
    for(int iCtr = 0; iCtr < iSize; iCtr++)
    {
        if(ptr[iCtr] == No)
        {
            return true;
        }
    }

    return false;
}

int main()
{
    int iSize = 0;
    int iNo1 = 0;
    bool Ret = false;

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

    Ret = CheckPresence(Arr,iSize,iNo1);

    if(Ret == true)
    {
        printf("The integer is present in the array\n");
    }
    else
    {
        printf("The integer is not present in the array\n");
    }

    free(Arr);

    return 0;
}    