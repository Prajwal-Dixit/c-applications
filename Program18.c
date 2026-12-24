//Aim : Accept one number from user and print that number of even numbers

#include<stdio.h>

void DisplayEven(int iNo1)
{
    for(int i = 2; i <= iNo1 * 2; i += 2)      //if iNo1 = 3, 3 even numbers should be displayed from starting(2)
    {
        printf("%d\n",i);
    }
}

int main()
{
    int iNo = 0;

    printf("Enter a number : \n");
    scanf("%d",&iNo);

    DisplayEven(iNo);

    return 0;
}