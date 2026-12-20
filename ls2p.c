# include <stdio.h>
int main(void)
{
    double h,b,a;
    printf("enter the height of the traingle : \n");
    scanf("%lf",&h);
    printf("enter the width of the traingle : \n");
    scanf("%lf",&b);
    a=h*b/2;
    printf("area of the triangle is %.2lf",a);
    return 0;
}