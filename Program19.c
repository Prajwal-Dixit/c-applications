//Aim : Accept one character from user and convert the case of that character

#include<stdio.h>

char CharDisplay(char ch)
{
    if(ch >= 65 && ch <= 90)
    {
        ch = ch + 32;
        return ch;
    }

    if(ch >= 97 && ch <= 122)
    {
        ch = ch - 32;
        return ch;
    }
}

int main()
{
    char ch = '0';
    char ch2 = '0';
    printf("Enter a character\n");
    scanf("%c",&ch);

    ch2 = CharDisplay(ch);

    printf("case changed letter : %c\n",ch2);

    return 0;
}