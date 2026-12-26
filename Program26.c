//Aim :  Reverse the given number

#include<stdio.h>

int Reverse(int No)
{
    int temp = 0;
    int i = 0;
    while(No > 0)
    {
        temp = (No % 10) + (temp * 10);
        No /= 10;
        i++;
    }

    return temp;
}

int main()
{
    int iNo = 0;
    int iRet = 0;
    printf("Enter an number\n");
    scanf("%d",&iNo);

    iRet = Reverse(iNo);
    printf("Reversed number is : %d\n",iRet);
    
    return 0;
}