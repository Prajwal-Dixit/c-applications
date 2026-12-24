//Aim :  Write a function to calculate the factorial of given number

#include<stdio.h>

int Factorial(int iNo1)
{
    int Factorial = 1;
    int iCtr = iNo1;
    for(iNo1; iNo1 > 0; iNo1--)
    {
        Factorial = Factorial * iNo1;
    }
}

int main()
{
    int iNo = 0;
    int Result = 0;
    printf("Enter a number\n");
    scanf("%d",&iNo);

    Result = Factorial(iNo);
    printf("%d\n",Result);

    return 0;
}