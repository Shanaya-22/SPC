/* Task: Take two integers, swap them with a temporary variable, and display the swapped values. */
#include <stdio.h>
int main()
{
  int a,b,temp;
  scanf("%d %d",&a,&b);
  temp=a;
  a=b;
  b=temp;
  printf("%d\n%d",a,b);
  return 0;
}
