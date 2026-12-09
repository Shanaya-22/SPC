/* Number Pattern */
#include <stdio.h>
/* Logic guide: trace the values through the operations to see how the output is produced. */
int main() {
    int rows = 6;
    for(int i = 1; i <= rows; i++) {
        for(int j = 1; j <= 6; j++) {
            printf("%d ", i * j);
        }
        printf("\n");
    }
    return 0;
}
