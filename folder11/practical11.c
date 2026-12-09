/* Sum of first N natural numbers using while loop */
#include <stdio.h>
/* Logic guide: trace the values through the operations to see how the output is produced. */
int main()
{
    int n,i=1,sum=0;
    printf("Enter a number: ");
    scanf("%d",&n);
    while(i<=n)
    {
        sum=sum+i;
        i++;
    }
    printf("Sum = %d",sum);
    return 0;
}
