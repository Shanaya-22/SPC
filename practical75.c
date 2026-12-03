/* Printing a left aligned star triangle 2 */
#include <stdio.h>
/* Include other headers as needed */
int main()
{
int n;
    scanf("%d",&n);
    for(int i=1;i<=n;i++){
        for(int j=1;j<=i; j++){
            printf("*");
        }
        printf("\n");
    }
    /* Enter your code here. Take input from STDIN. Display output to STDOUT */
    return 0;
}
