//Aim : Write a function and print all the Non-Factors of given number

#include<stdio.h>
#include<stdlib.h>

int Factors(int iNo1, int *Brr)
{
    int iCtr = 1;
    int Temp = 0;
    for(iCtr; iCtr <= iNo1; iCtr++)
    {
        if(iNo1 % iCtr != 0)
        {
            Brr[Temp] = iCtr;
            Temp++;
        } 
    }
    return Temp;
}

int main()
{
    int iNo = 0;
    int iNo2 = 0;
    printf("Enter a number\n");
    scanf("%d",&iNo);

    int *Arr = (int*) malloc(4 * iNo);

    iNo2 = Factors(iNo, Arr);
    printf("Factors of given number are :\n");

    for(int i = 0; i < iNo2; i++)
    {
        printf("%d\n",Arr[i]);
    }
    
    return 0;
}