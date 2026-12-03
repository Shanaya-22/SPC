/* Swap Two Numbers with XOR */
#include <stdio.h>
/* Include other headers as needed */
int main()
{
 int a,b;
    scanf("%d%d",&a,&b);
    a=a^b;
    b=a^b;
    a=a^b;
    printf("%d %d",a,b);
    /* Enter your code here. Take input from STDIN. Display output to STDOUT */
    return 0;
}
