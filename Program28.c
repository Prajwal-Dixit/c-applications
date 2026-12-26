//Aim : Find the largest digit from given number

#include<stdio.h>

int LargestDigit(int No)
{
    int temp = 0;
    int i = 0;
    int Largest = 0;

    while(No > 0)
    {
        temp = No % 10;
        No /= 10;
        
        if(temp > i)
        {
            Largest = temp;
            i = temp;
        }
    }

    return Largest;
}

int main()
{
    int iNo = 0;
    int Ret = 0;
    printf("Enter an number\n");
    scanf("%d",&iNo);

    Ret = LargestDigit(iNo);

    printf("Largest digit is : %d\n",Ret);

    return 0;
}