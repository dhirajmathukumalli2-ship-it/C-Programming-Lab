#include<stdio.h>
#include<math.h>
void main() 
{
    float a,b,c,s,area;
    printf("enter the value a:");
    scanf("%f",&a);
    printf("enter the value of b:");
    scanf("%f",&b);
    printf("enter the value of c:");
    scanf("%f",&c);
    s=a+b+c/2;
    area=sqrt(s*s-a*s-b*s-c);
    printf("area of triangle is %f\n",area);
}





