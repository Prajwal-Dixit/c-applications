//Aim : Write a function  to display the table of given number in reverse order ( starting from 10th, 9th...0th)

#include<stdio.h>
#include<stdlib.h>

void Table(int iNo, int *ptr)
{
    for(int i = 1; i <= 10; i++)
    {
        ptr[i-1] = iNo * i;
    }

    for(int iCtr = 9; iCtr >= 0; iCtr--)
    {
        printf("%d\n",ptr[iCtr]);
    }
}

int main()
{
    int iNo = 0;
    printf("Enter a number :\n");
    scanf("%d",&iNo);

    int* Arr = (int *)malloc(4 * iNo * 10);

    Table(iNo, Arr);

    // for(int iCtr = 9; iCtr >= 0; iCtr--)
    // {
    //     printf("%d\n",Arr[iCtr]);
    // }
    
    return 0;
}