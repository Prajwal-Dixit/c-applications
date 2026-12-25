//Aim : Count number of even digits from given number

#include<stdio.h>

int CountEven(int iNo)
{
    int temp = 0;
    int iCtr = 0;

    while(iNo > 0)
    {
        temp = iNo % 10;
        if(temp % 2 == 0)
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

    iRet = CountEven(No);

    printf("No of even numbers is : %d\n",iRet);

    return 0;
}