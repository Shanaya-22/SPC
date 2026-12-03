/* Sum of Even Numbers till N */
#include <stdio.h>
int main() {
    int n, sum = 0;
    printf("Enter N: ");
    scanf("%d", &n);
    sum = (n / 2) * ((n / 2) + 1);
    printf("Sum of even numbers = %d\n", sum);
    return 0;
}
