#include <stdio.h> 
int main(void)
{
    float h , w ;
    printf(" enter your height and weight");
    scanf("%f %f", &h , &w);
    printf("your BMI is =  %.2f/n",  w/(h*h));
    return 0;


}