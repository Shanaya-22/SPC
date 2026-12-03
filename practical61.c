/* Task: Take two integers, swap them without with a third variable, and display the swapped values. */
#include <stdio.h>
int main()
{
  int a,b;
  scanf("%d %d",&a,&b);
  a=a+b;
  b=a-b;
  a=a-b;
  printf("%d\n%d",a,b);
  return 0;
}
