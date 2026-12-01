#include <stdio.h>
#include <math.h>

int main()
{
    int choice;
    double a, b, result;

    do
    {
        printf("\n===== BASIC CALCULATOR =====\n");
        printf("1. Addition\n");
        printf("2. Subtraction\n");
        printf("3. Multiplication\n");
        printf("4. Division\n");
        printf("5. Modulus\n");
        printf("6. Power\n");
        printf("7. Square Root\n");
        printf("8. Exit\n");

        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch(choice)
        {
            case 1:
                printf("Enter two numbers: ");
                scanf("%lf %lf", &a, &b);
                printf("Result = %.2lf\n", a + b);
                break;

            case 2:
                printf("Enter two numbers: ");
                scanf("%lf %lf", &a, &b);
                printf("Result = %.2lf\n", a - b);
                break;

            case 3:
                printf("Enter two numbers: ");
                scanf("%lf %lf", &a, &b);
                printf("Result = %.2lf\n", a * b);
                break;

            case 4:
                printf("Enter two numbers: ");
                scanf("%lf %lf", &a, &b);

                if(b != 0)
                    printf("Result = %.2lf\n", a / b);
                else
                    printf("Division by zero not allowed\n");

                break;

            case 5:
                int x, y;
                printf("Enter two integers: ");
                scanf("%d %d", &x, &y);

                if(y != 0)
                    printf("Result = %d\n", x % y);
                else
                    printf("Modulus by zero not allowed\n");

                break;

            case 6:
                printf("Enter base and exponent: ");
                scanf("%lf %lf", &a, &b);
                printf("Result = %.2lf\n", pow(a, b));
                break;

            case 7:
                printf("Enter a number: ");
                scanf("%lf", &a);

                if(a >= 0)
                    printf("Result = %.2lf\n", sqrt(a));
                else
                    printf("Square root of negative number not possible\n");

                break;

            case 8:
                printf("Calculator Closed\n");
                break;

            default:
                printf("Invalid Choice\n");
        }

    } while(choice != 8);

    return 0;
}
