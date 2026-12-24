//Aim :  Write a function and return addition of first N natural number. (N is any natural number)

#include<stdio.h>

int Add(int iNo)
{
    int Sum = 0;
    for(int iCtr = 1; iCtr <= iNo; iCtr++)
    {
        Sum = Sum + iCtr;
    }

    return Sum;
}

int main()
{
    int iNo = 0;
    int Result = 0;

    printf("Enter a limit to add natural nummbers\n");
    scanf("%d",&iNo);

    Result = Add(iNo);

    printf("Addition is : %d\n",Result);

    return 0;
}