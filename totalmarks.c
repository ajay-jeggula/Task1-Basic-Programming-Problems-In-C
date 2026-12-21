#include<stdio.h>
int main()
{
    int m1,m2,m3,m4,m5;
    printf("Enter 5 marks You want to enter: ");
    scanf("%d %d %d %d %d",&m1,&m2,&m3,&m4,&m5);
    int total_marks=m1+m2+m3+m4+m5;
    printf("Total marks: %d\n",total_marks);
    return 0;
}
