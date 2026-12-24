//Aim : Write a function and print all the Even-Factors of given number

#include<stdio.h>
#include<stdlib.h>

void Factors(int iNo1, int *Brr)
{
    int iCtr = 1;
    int Temp = 0;
    for(iCtr; iCtr <= iNo1; iCtr++)
    {
        if(iNo1 % iCtr == 0)
        {
            Brr[Temp] = iCtr;
            Temp++;
        } 
    }

    printf("Even Factors of given number are :\n");
    for(int i = 0; i < Temp; i++)
    {
        if(Brr[i] % 2 == 0)
        {
            printf("%d\n",Brr[i]);
        }
    }
}

int main()
{
    int iNo = 0;
    int iNo2 = 0;
    printf("Enter a number\n");
    scanf("%d",&iNo);

    int *Arr = (int*) malloc(4 * iNo);
    Factors(iNo, Arr);
    
    return 0;
}