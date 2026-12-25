//Aim :  Count number of prime digits from given number

#include<stdio.h>

int CountPrime(int iNo)
{
    int temp = 0;
    int iCtr = 0;
    

    while(iNo > 0)
    {
        int a = 0;                              //for each temp value, a should be initialised to 0, else errors occur
        temp = iNo % 10;
        for(int i = 1; i <= temp; i++)
        {
            if(temp % i == 0 && i != 1 && i != temp)
            {
                a++;
                break;
            }
        }

        if(a == 0)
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

    iRet = CountPrime(No);

    printf("No of Prime numbers is : %d\n",iRet);

    return 0;
}