//Aim : Display all the even digits from given number

#include<stdio.h>

void DisplayEven(int iNo)
{
    int temp = 0;

    printf("The Even numbers are :\n");
    while(iNo > 0)
    {
        temp = iNo % 10;

        if(temp % 2 == 0)
        {
            printf("%d\n",temp);
        }

        iNo /= 10;
    }
}

int main()
{
    int No = 0;
    printf("Enter a number :\n");
    scanf("%d",&No);
    
    DisplayEven(No);
    return 0;
}