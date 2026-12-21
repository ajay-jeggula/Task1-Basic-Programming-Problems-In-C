#include<stdio.h>
int main()
{
    int f,c;
    printf("Enter Fahrenhit: ");
    scanf("%d",&f);
    c=(f-32)*5/9;
    printf("Celsius=%d\n",c);
    return 0;
}
