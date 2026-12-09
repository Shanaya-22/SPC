/* Pyramid Star Pattern */
#include <stdio.h>
/* Logic guide: trace the values through the operations to see how the output is produced. */
int main() {
    int n = 5;
    for(int i = 1; i <= n; i++) {
        for(int s = 1; s <= n - i; s++)
            printf(" ");
        for(int j = 1; j <= i; j++)
            printf("*");
        printf("\n");
    }
    return 0;
}
