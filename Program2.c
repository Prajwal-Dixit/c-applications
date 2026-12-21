//Aim : Write a function, take 2 inputs, return true if the first input is divisible by second.

#include<stdio.h>
#include<stdbool.h>

bool Div(int iNo1, int iNo2)
{
    if(iNo1 % iNo2 == 0)
    {
        return true;
    }
}

int main()
{
    int iNo1 = 0;
    int iNo2 = 0;
    bool Result = false;

    printf("Enter numbers :\n");
    scanf("%d",&iNo1);
    scanf("%d",&iNo2);

    Result = Div(iNo1, iNo2);

    printf("%d\n",Result);


    return 0;
}