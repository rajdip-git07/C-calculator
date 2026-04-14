#include <stdio.h>

int main()
{
    int addition, substraction, multiplication, division, a, b;
    char operator;
    printf("Enter the operator:");
    scanf("%c", &operator);
    printf("Enter the value of a and b:");
    scanf("%d  %d", &a, &b);
    switch (operator)
    {
    case '+':
        addition = a + b;
        printf("The addition of a and b is %d", addition);
        break;
    case '-':
        substraction = a - b;
        printf("The subtraction of a and b is %d", substraction);
        break;
    case '*':
        multiplication = a * b;
        printf("The multiplication of a and b is %d", multiplication);
        break;
    case '/':
        division = a / b;
        printf("The division of a and b is %d", division);
        break;
    default:
        printf("Not found");
    }
    return 0;
}
