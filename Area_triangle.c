#include<stdio.h>
int main()
{
    int base,height;
    printf("Enter base and height: ");
    scanf("%d %d",&base,&height);
    int area=base*height;
    printf("Area of triangle=%d\n",area);
    return 0;
}
