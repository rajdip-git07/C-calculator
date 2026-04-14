#include <stdio.h>

int main()
{
    int add, sub, multipli, divide, a, b;
    char operator;
    printf("Enter the operator:");
    scanf("%c", &operator);
    printf("Enter the value of a and b:");
    scanf("%d  %d", &a, &b);
    switch (operator)
    {
    case '+':
        add = a + b;
        printf("The addition of a and b is %d", add);
        break;
    case '-':
        sub = a - b;
        printf("The subtraction of a and b is %d", sub);
        break;
    case '*':
        multipli = a * b;
        printf("The multipli of a and b is %d", multipli);
        break;
    case '/':
        divide = a / b;
        printf("The division of a and b is %d", divide);
        break;
    default:
        printf("Not found");
    }
    return 0;
}