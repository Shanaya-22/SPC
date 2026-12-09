/* Transpose of a Matrix */
#include <stdio.h>
/* Logic guide: trace the values through the operations to see how the output is produced. */
int main() {
    int r, c, a[10][10];
    printf("Enter rows and columns: ");
    scanf("%d %d", &r, &c);
    printf("Enter matrix elements:\n");
    for(int i = 0; i < r; i++)
        for(int j = 0; j < c; j++)
            scanf("%d", &a[i][j]);

    printf("Transpose:\n");
    for(int j = 0; j < c; j++) {
        for(int i = 0; i < r; i++) {
            printf("%d", a[i][j]);
            if(i < r - 1) printf(" ");
        }
        printf("\n");
    }
    return 0;
}
