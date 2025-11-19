#include <stdio.h>

int main()
{
    char operator;
    double num1, num2, result;

    scanf("%lf %c %lf", &num1,&operator, &num2);

    switch (operator)
    {
    case '+':
        result = num1 + num2;
        printf("Result: %.2lf\n", result);
        break;

    case '-':
        result = num1 - num2;
        printf("Result: %.2lf\n", result);
        break;

    case '*':
        result = num1 * num2;
        printf("Result: %.2lf\n", result);
        break;

    case '/':
        if (num2 != 0)
            printf("Result: %.2lf\n", num1 / num2);
        else
            printf("Error! Division by zero.\n");
        break;

    case '%':
        if ((int)num2 != 0)
            printf("Result: %d\n", (int)num1 % (int)num2);
        else
            printf("Error! Division by zero.\n");
        break;

    default:
        printf("Error! Invalid operator.\n");
    }

    return 0;
}

