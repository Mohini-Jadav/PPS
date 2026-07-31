#include<stdio.h>
float main()
{
    float a;
    float b;

    printf("enter the value of first number ");
    scanf("\n %f",&a);
    printf("enter the value of second number");
    scanf("\n %f",&b);

    printf("%f \n the addition of both the number is:",a+b);
    printf("%f \n the substraction of both the number is :",a-b);
    printf("%f \n the multipication of both the number is :",a*b);
    printf("%f \n the division of both the number is :",a/b);
     
    int c=a;
    int d=b;
    int e=c%d;
    printf("%d \n the modulas of both number is :",e);

    return 0;

}