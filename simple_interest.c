#include<stdio.h>
int main()
{
    int p,r,t;
    printf("Enter principal rate and time: ");
    scanf("%d %d %d",&p,&t,&r);
    int si=(p*t*r)/100;
    printf("Simple Interest %d\n",si);
    return 0;
}
