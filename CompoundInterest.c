#include<stdio.h>
int main()
{
    int p,t,r;
    printf("Enter principla time rate: ");
    scanf("%d %d %d",&p,&t,&r);
    int amount=p+(1+r/100)^t;
    int Ci=amount-p;
    printf("Compound Interest=%d\n",Ci);
    return 0;
}
