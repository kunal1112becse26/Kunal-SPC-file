#include <stdio.h>
 
int main(void)
{
    int i;
    int a = 0, b = 1, next;
    for (i = 0; i < 10; i++) {
        printf("%d%s", a, i == 9 ? "\n" : " ");
        next = a + b;
        a = b;
        b = next;
    }
    return 0;
}
