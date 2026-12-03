/* Task: Take two integers, swap them with the XOR operator, and display the swapped values. */
#include <stdio.h>
int main()
{
  int a,b;
  scanf("%d%d",&a,&b);
  a=a^b;
  b=a^b;
  a=a^b;
  printf("%d %d",a,b);
  return 0;
}
