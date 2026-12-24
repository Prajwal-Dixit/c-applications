//Aim : Calculate summation of digits of given number

#include<stdio.h>

int DigitAdd(int iNo)
{
    int Sum = 0;
    while(iNo > 0)
    {
        Sum = Sum + (iNo % 10);
        iNo /= 10;
    }

    return Sum;
}

int main()
{
    int No = 0;
    int iSum = 0;

    printf("Enter a number\n");
    scanf("%d",&No);

    iSum = DigitAdd(No);
    printf("Sum is : %d\n",iSum);

    return 0;
}