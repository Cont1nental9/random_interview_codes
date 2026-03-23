#include <stdio.h>

int main(void)
{
    int x, y;
    printf("Enter first number: ");
    scanf("%d", &x);
    printf("Enter second number: ");
    scanf("%d", &y);

    printf("x: %d, y: %d\n", x, y);

    // x hold 30
    x = x + y;

    // y hold 10
    y = x - y;

    // x hold 20
    x = x - y;

    printf("x: %d, y: %d\n", x, y);

    return 0;

}