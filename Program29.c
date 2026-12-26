//Aim : Find the smallest digit from given number

#include<stdio.h>
#include<limits.h>

int SmallestDigit(int No)
{
    int temp = 0;
    int i = INT_MAX;
    int Smallest = 0;

    while(No > 0)
    {
        temp = No % 10;
        No /= 10;
        
        if(temp < i)
        {
            Smallest = temp;
            i = temp;
        }
    }

    return Smallest;
}

int main()
{
    int iNo = 0;
    int Ret = 0;
    printf("Enter an number\n");
    scanf("%d",&iNo);

    Ret = SmallestDigit(iNo);

    printf("Smallest digit is : %d\n",Ret);

    return 0;
}