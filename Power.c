#include<stdio.h>
int main()
{
    int v,I;
    printf("Enter voltage and current: ");
    scanf("%d %d",&v,&I);
    int power=v*I;
    printf("power=%d\n",power);
    return 0;
}
