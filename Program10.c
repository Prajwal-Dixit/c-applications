//Aim :  Write a function and return true if the given number is a perfect number. 
//	     (if the number is equal to sum of its all factors, then its a perfect number)

#include<stdio.h>
#include<stdbool.h>

bool Perfect(int iNo1)
{
    int iCtr = 1;
    int Sum = 0;

    for(iCtr; iCtr <= iNo1; iCtr++)
    {
        if(iNo1 % iCtr == 0)
        {
            Sum = iCtr + Sum;
        } 
    }
    
    if(Sum == iNo1)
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
    bool Result = false;
    printf("Enter a number\n");
    scanf("%d",&iNo);

    Result = Perfect(iNo);

    if(Result == true)
    {
        printf("perfect number\n");
    }
    else
    {
        printf("Given no is not a perfect nummber\n");
    }
    return 0;
}