//Aim : Count number of odd digits from given number

#include<stdio.h>

int CountOdd(int iNo)
{
    int temp = 0;
    int iCtr = 0;

    while(iNo > 0)
    {
        temp = iNo % 10;
        if(temp % 2 != 0)
        {
            iCtr++;
        }
        iNo /= 10;
    }

    return iCtr;
}

int main()
{
    int No = 0;
    int iRet = 0;

    printf("Enter a number\n");
    scanf("%d",&No);

    iRet = CountOdd(No);

    printf("No of odd numbers is : %d\n",iRet);

    return 0;
}