//Aim : Write a function, take 3 inputs, return true if the first input is divisible by second & third input.

#include<stdio.h>
#include<stdbool.h>

bool Div(int iNo1, int iNo2, int iNo3)
{
    if(iNo1 % iNo2 == 0 && iNo1 % iNo3 == 0)
    {
        return true;
    }
}

int main()
{
    int iNo1 = 0;
    int iNo2 = 0;
    int iNo3 = 0;
    bool result = Div(iNo1, iNo2, iNo3);

    printf("Enter three numbers :\n");
    scanf("%d",&iNo1);
    scanf("%d",&iNo2);
    scanf("%d",&iNo3);

    printf("%d\n",result);

    return 0;
}