#include<stdio.h>
int main()
{
    int I,r;
    printf("Enter current and resistence: ");
    scanf("%d %d",&I,&r);
    int power=I*I*r;
    printf("Power=%d\n",power);
    return 0;
}
