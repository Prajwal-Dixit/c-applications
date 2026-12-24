//Aim : Write a function and return summation of all the Non-factors of given input number

#include<stdio.h>

int FactorSum(int iNo1)
{
    int iCtr = 1;
    int Sum = 0;

    for(iCtr; iCtr <= iNo1; iCtr++)
    {
        if(iNo1 % iCtr != 0)
        {
            Sum = iCtr + Sum;
        } 
    }
        return Sum;
}

int main()
{
    int iNo = 0;
    int Sum = 0;
    printf("Enter a number\n");
    scanf("%d",&iNo);

    Sum = FactorSum(iNo);
    printf("Sum of factors of given number are : %d\n",Sum);
    
    return 0;
}