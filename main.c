#include <stdio.h>

int main(void)
{
    const double PI = 3.141592653589793;
    double radius;

    printf("Enter the radius: ");
    if (scanf("%lf", &radius) != 1 || radius < 0) {
        printf("Enter a valid non-negative radius.\n");
        return 1;
    }

    printf("Area of the circle: %.2f\n", PI * radius * radius);

    return 0;
}