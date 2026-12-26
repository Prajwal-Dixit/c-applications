//Aim : Count number of even & odd digits from given number and print it.

#include<stdio.h>

void DisplayEven(int iNo)
{
    int iCtr = 0;
    int temp = 0;

    printf("The Even numbers are :\n");
    while(iNo > 0)
    {
        temp = iNo % 10;

        if(temp % 2 == 0)
        {
            iCtr++;
            printf("%d\n",temp);
        }

        iNo /= 10;
    }

    printf("Total numbers of even digits : %d\n",iCtr);
    
}

void DisplayOdd(int iNo)
{
    int iCtr = 0;
    int temp = 0;

    printf("The Odd numbers are\n");
    while(iNo > 0)
    {
        temp = iNo % 10;

        if(temp % 2 != 0)
        {
            iCtr++;
            printf("%d\n",temp);
        }

        iNo /= 10;
    }

    printf("Total numbers of Odd digits : %d\n",iCtr);
}

int main()
{
    int No = 0;
    printf("Enter a number :\n");
    scanf("%d",&No);

    DisplayEven(No);
    DisplayOdd(No);

    return 0;
}