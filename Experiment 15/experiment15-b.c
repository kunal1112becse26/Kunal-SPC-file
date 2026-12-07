#include <stdio.h>
 
int main(void)
{
    int number;
    printf("Enter an integer: ");
    scanf("%d", &number);
    switch ((number > 0) - (number < 0)) {
        case 1: printf("Positive\n"); break;
        case -1: printf("Negative\n"); break;
        default: printf("Zero\n");
    }
    return 0;
}
