//Aim : Display the summation of even elements & summation of odd elements in given array

#include<stdio.h>
#include<stdlib.h>

int AddEven(int *ptr, int iSize)
{
    int eSum = 0;
    for(int i = 0; i < iSize; i++)
    {
        if(ptr[i] % 2 == 0)
        {
            eSum = eSum + ptr[i];
        }
    }
    return eSum;
}

int AddOdd(int *ptr, int iSize)
{
    int oSum = 0;
    for(int i = 0; i < iSize; i++)
    {
        if(ptr[i] % 2 != 0)
        {
            oSum = oSum + ptr[i];
        }
    }
    return oSum;
}

int main()
{
    int iSize = 0;
    int iNo1 = 0;
    int iNo2 = 0;

    printf("Enter the size of array\n");
    scanf("%d",&iSize);

    int *Arr = (int *)malloc(4 * iSize);
    printf("Enter the array elements\n");
    for(int i = 0; i < iSize; i++)
    {
        scanf("%d",&Arr[i]);
    }

    iNo1 = AddEven(Arr, iSize);
    iNo2 = AddOdd(Arr, iSize);

    printf("Summation of even numbers is : %d\n",iNo1);
    printf("Summation of Odd numbers is : %d\n",iNo2);
    
    free(Arr);
    return 0;
}