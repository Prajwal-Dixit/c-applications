//Aim : Print "Jay Ganesh.." 5 times using for, while & do-while loop

#include<stdio.h>

void For()
{
    printf("Inside For loop\n");
    for(int iCtr = 0; iCtr < 5; iCtr++)
    {
        printf("Jay Ganesh\n");
    }
}

void While()
{   
    printf("Inside while loop\n");
    int iCtr = 0;
    while(iCtr < 5)
    {
        printf("Jay Ganesh\n");
        iCtr++;
    }
}

void DoWhile()
{
    printf("Inside DoWhile loop\n");
    int iCtr = 0;
    do
    {
        printf("Jay Ganesh\n");
        iCtr++;
    }while(iCtr < 5);
}

int main()
{
    For();
    While();
    DoWhile();
    return 0;
}