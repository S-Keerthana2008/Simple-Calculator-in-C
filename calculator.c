#include <stdio.h>

int main()
{
    int a, b;
    char op;

    scanf(" %c", &op);
    scanf("%d %d", &a, &b);

    switch(op)
    {
        case '+':
            printf("%d", a + b);
            break;

        case '-':
            printf("%d", a - b);
            break;

        case '*':
            printf("%d", a * b);
            break;

        case '/':
            if(b != 0)
                printf("%.2f", (float)a / b);
            else
                printf("Division not possible");
            break;

        case '%':
            if(b != 0)
                printf("%d", a % b);
            else
                printf("Modulo not possible");
            break;

        default:
            printf("Invalid operator");
    }

    return 0;
}