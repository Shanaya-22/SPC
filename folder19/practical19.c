/* First 10 Fibonacci Numbers */
#include <stdio.h>
/* Logic guide: trace the values through the operations to see how the output is produced. */
int main() {
    int n = 10, a = 0, b = 1, c;
    printf("%d %d ", a, b);
    for(int i = 3; i <= n; i++) {
        c = a + b;
        printf("%d ", c);
        a = b;
        b = c;
    }
    printf("\n");
    return 0;
}
