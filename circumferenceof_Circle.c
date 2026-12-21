#include<stdio.h>
#define PI 3.14
int main()
{
    int radius;
    printf("Enter a radius: ");
    scanf("%d",&radius);
    int res= 2*PI*radius;
    printf("Circumference of a circle %d\n",res);
    return 0;
}
