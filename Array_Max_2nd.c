//AIM : To find 2nd largest and 2nd smallest number in an array

#include<stdio.h>
#include<stdlib.h>
#include<limits.h>

int Maximum_2nd(int* Arr, int iSize)
{
    int Max_2 = Arr[0];
    int Max = Arr[0];

    for(int i = 1; i < iSize; i++)
    {
            if(Max < Arr[i])
            {
                Max_2 = Max;
                Max = Arr[i];
            }

            if(Arr[i] < Max && Arr[i] > Max_2 )
            {
                Max_2 = Arr[i];
            }
    }
    return Max_2;
}


int Minimum_2nd(int* Arr, int iSize)
{

    //int Min_2 = Arr[1];        These lines are alternative to next two lines containing INT_MAX.
    //int Min = Arr[0];

    int Min_2 = INT_MAX;        //INT_MAX is a macro. it has max value that a 4 byte integer can ever have in c language.
    int Min = INT_MAX;

    for(int i = 0; i < iSize; i++)
    {
            if(Min > Arr[i])
            {
                Min_2 = Min;
                Min = Arr[i];
            }

            else if(Arr[i] > Min && Arr[i] < Min_2)
            {
                Min_2 = Arr[i];
            }
    }
    return Min_2;
}

int main()
{
    int iSize = 0;
    int Max = 0;
    int Max_2 = 0;
    int Min_2 = 0;
    
    printf("Enter size of array\n");
    scanf("%d",&iSize);
    int *ptr = (int*)malloc(4 * iSize);

    printf("Enter elements of array\n");
    for(int i = 0; i < iSize; i++)
    {
        scanf("%d",&ptr[i]);
    }

    Max_2 = Maximum_2nd(ptr,iSize);
    Min_2 = Minimum_2nd(ptr,iSize);

    //printf("The max number is : %d\n",Max);
    printf("The 2nd max number is : %d\n",Max_2);
    printf("The 2nd min number is : %d\n",Min_2);
    
    return 0;
}