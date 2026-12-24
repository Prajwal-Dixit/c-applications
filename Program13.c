//Aim :  Write a function  to display the table of given number

#include<stdio.h>
#include<stdlib.h>

void Table(int iNo, int *ptr)
{
    for(int i = 1; i <= 10; i++)
    {
        ptr[i-1] = iNo * i;
    }
}

int main()
{
    int iNo = 0;
    printf("Enter a number :\n");
    scanf("%d",&iNo);

    int* Arr = (int *)malloc(4 * iNo * 10);

    Table(iNo, Arr);
    for(int iCtr = 0; iCtr < 10; iCtr++)
    {
        printf("%d\n",Arr[iCtr]);
    }
    return 0;
}