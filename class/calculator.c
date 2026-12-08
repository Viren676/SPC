#include <stdio.h>

int main()
{
    float a, b, result;
    char op;

    scanf("%f %c %f", &a, &op, &b);

    if (op == '+')
    {
        result = a + b;
        printf("%.2f", result);
    }
    else if (op == '-')
    {
        result = a - b;
        printf("%.2f", result);
    }
    else if (op == '*')
    {
        result = a * b;
        printf("%.2f", result);
    }
    else if (op == '/')
    {
        if (b != 0)
        {
            result = a / b;
            printf("%.2f", result);
        }
        else
        {
            printf("Cannot divide by zero");
        }
    }
    else
    {
        printf("Invalid operator");
    }

    return 0;
}