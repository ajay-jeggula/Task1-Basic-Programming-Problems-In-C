#include<stdio.h>
int main()
{
    int len,breadth;
    printf("Enter length and breadth: ");
    scanf("%d %d",&len,&breadth);
    int area=len*breadth;
    printf("Area of rectangle %d\n",area);
    return 0;
}
