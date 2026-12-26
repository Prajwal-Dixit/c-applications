//Aim : Count number of even elements in given array

#include<stdio.h>
#include<stdlib.h>

int CountEven(int *ptr, int iSize)
{
    int iCtr = 0;
    for(int i = 0; i < iSize; i++)
    {
        if(ptr[i] % 2 == 0)
        {
            iCtr++;
        }
    }
    return iCtr;
}

int main()
{
    int iSize = 0;
    int iNo = 0;
    printf("Enter the size of array\n");
    scanf("%d",&iSize);

    int *Arr = (int *)malloc(4 * iSize);
    printf("Enter the array elements\n");
    for(int i = 0; i < iSize; i++)
    {
        scanf("%d",&Arr[i]);
    }

    iNo = CountEven(Arr, iSize);

    printf("Number of even elements in array is : %d\n",iNo);

    free(Arr);
    
    return 0;

}