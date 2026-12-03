/* Check Power of Two */
#include <stdio.h>
/* Include other headers as needed */
int main()
{
int n;
    scanf("%d",&n);
    if(n>0 && (n&(n-1))==0)
    {
        printf("Yes");
    }
    else
    {
        printf("No");
    }
    /* Enter your code here. Take input from STDIN. Display output to STDOUT */
    return 0;
}
