/* Task: Take a positive integer n and calculate the sum of integers from 1 through n. */
#include <stdio.h>
int main()
{
  int n, sum=0;
  scanf("%d",&n);
  sum = n * (n + 1) / 2;
  printf("%d",sum);
  return 0;
}
