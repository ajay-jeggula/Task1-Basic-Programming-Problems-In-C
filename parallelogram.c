#include<stdio.h>
int main()
{
    int base,height;
    printf("Enter base and height: ");
    scanf("%d %d",&base,&height);
    int area=1/2*base*height;
    printf("Area of parallelogram is %d\n",area);
    return 0;
}
