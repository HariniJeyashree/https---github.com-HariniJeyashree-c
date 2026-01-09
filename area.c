#include <stdio.h>
#include<string.h>

int main()
{
    int choice;
    float r, l, b, h, area;

    printf("Find Area of:\n");
    printf("1. Circle\n");
    printf("2. Rectangle\n");
    printf("3. Triangle\n");
    printf("Enter your choice: ");
    scanf("%d", &choice);

    if (choice == 1)
    {
        printf("Enter radius: ");
        scanf("%f", &r);
        area = 3.14 * r * r;
        printf("Area of Circle = %.2f\n", area);
    }

    else if (choice == 2)
    {

        printf("Enter length and breadth: ");
        scanf("%f %f", &l, &b);
        area = l * b;
        printf("Area of Rectangle = %.2f\n", area);
    }

    else if (choice == 3)
    {
        printf("Enter base and height: ");
        scanf("%f %f", &b, &h);
        area = 0.5 * b * h;
        printf("Area of Triangle = %.2f\n", area);
    }

    else
    {
        printf("Invalid choice\n");
    }
    getchar();
    getchar();
    return 0;
}
