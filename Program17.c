//Aim : Write a function to count the number of digits in given number

#include<stdio.h>

int Digit(int iNo)
{
    int i = 0;
    while(iNo != 0)
    {
        iNo = iNo / 10;
        i++;
    }
    return i;
}

int main()
{
    int iNo = 0;
    int Digits = 0;

    printf("Enter a number\n");
    scanf("%d",&iNo);

    Digits = Digit(iNo);

    printf("Nummber of digits are : %d\n",Digits);
    return 0;
}