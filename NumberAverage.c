#include<stdio.h>
int main()
{
    int num1,num2,num3;
    printf("Enter 3 numbers you want to enter: ");
    scanf("%d %d %d",&num1,&num2,&num3);
    int sum=num1+num2+num3;
    printf("Sum of three number is %d\n",sum);
    int average=sum/3;
    printf("Average of three numbers is %d\n",average);
    return 0;
}
