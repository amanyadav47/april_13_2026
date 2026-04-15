#include<stdio.h>
int main()
{
    int age;
    printf("Enter ypur age:");
    scanf("%d",&age);
    if(age>18)
    {
        printf("Eligible for vote");
    }
    else (age<18);
    {
        printf("Not Eligible for vote");
    }
    return 0;
}