//Aim : write a function to add 2 numbers, return the answer {int Fun(int,int)}

#include<stdio.h>

int Fun(int iNo1, int iNo2)
{
    int Output = 0;
    Output = iNo1 + iNo2;
    return Output;
}

int main()
{
    int iNo1 = 0;
    int iNo2 = 0;

    printf("Enter numbers for addition\n");
    scanf("%d",&iNo1);
    scanf("%d",&iNo2);

    int iResult = Fun(iNo1, iNo2);

    printf("Addition is : %d\n",iResult);
    return 0;
}