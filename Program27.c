//Aim : Check if given number is palinidrome

#include<stdio.h>
#include<stdbool.h>

bool CheckPalindrome(int No)
{
    int temp = No;
    int Rev = 0;
    while(temp > 0)
    {
        Rev = (temp % 10) + (Rev * 10);
        temp /= 10;
    }

    if(No == Rev)
    {
        return true;
    }
    else
    {
        return false;
    }
}

int main()
{
    int iNo = 0;
    bool Ret = 0;
    printf("Enter an number\n");
    scanf("%d",&iNo);

    Ret = CheckPalindrome(iNo);

    if(Ret == true)
    {
        printf("Number is palindrome\n");
    }
    else
    {
        printf("Number is not palindrome\n");
    }

    return 0;
}