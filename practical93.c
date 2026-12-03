/* Task: Take a four-digit number and display the sum of its first and last digits. */
#include <stdio.h>
int main()
{
  int n,first,last;
  scanf("%d",&n);
  first=n/1000;
  last=n%10;
  printf("%d",first+last);
  return 0;
}
