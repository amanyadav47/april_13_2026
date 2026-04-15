#include<stdio.h>
int main()
{
    int age;
    printf("Enter ypur age:");
    scanf("%d",&age);
     if(age>60)
    {
       
        printf("cenior sitigen\n");
    }
    else if(age<18)
    {
        printf("Not Eligible for vote");
    }
      else{
        printf("Eligible for vote\n");
        }
    
    return 0;
}