#include <stdio.h>
#define PI 3.14159

int main()
{
    int r;
    float a;
    printf("Enter the radius of a circle");
    scanf("%d",&r);
    a=PI*r*r;
    printf("area of circle is %f",a);
    return 0;

}