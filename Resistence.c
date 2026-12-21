#include<stdio.h>
int main()
{
    int voltage,current;
    printf("Enter voltage and current: ");
    scanf("%d %d",&voltage,&current);
    int resistence=voltage/current;
    printf("Resistence=%d\n",resistence);
    return 0;
}
