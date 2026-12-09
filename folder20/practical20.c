/* Sum of Even Numbers till N */
#include <stdio.h>
/* Logic guide: trace the values through the operations to see how the output is produced. */
int main() {
    int n, sum = 0;
    printf("Enter N: ");
    scanf("%d", &n);
    for(int i = 2; i <= n; i += 2) {
        sum += i;
    }
    printf("Sum of even numbers = %d\n", sum);
    return 0;
}
