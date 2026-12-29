#include <stdio.h>

int main() {
    
    const double PI = 3.14159;
    double radius;
    double circumference;
    double area;

    printf("\nEnter the radius of the circle please: ");
    scanf("%lf", &radius);
    circumference = 2 * PI * radius;
    printf("The circumfernce of the circle of radius %.1lf is %.1lf\n", 
        radius, circumference);
    area = PI * radius * radius;
    printf("\nThe area of the circle you have given is: %lf", area);

    return 0;
}