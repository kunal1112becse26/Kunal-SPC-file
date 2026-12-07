#include <stdio.h>
 
int main(void)
{
    int i;
    printf("Break: ");
    for (i = 1; i <= 6; i++) {
        if (i == 4) break;
        printf("%d ", i);
    }
    printf("\nContinue: ");
    for (i = 1; i <= 5; i++) {
        if (i == 3) continue;
        printf("%d ", i);
    }
    printf("\nGoto: ");
    i = 1;
start:
    printf("%d ", i);
    i++;
    if (i <= 3) goto start;
    printf("\n");
    return 0;
}
