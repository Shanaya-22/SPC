/* Checking whether a year is a leap year */
#include <stdio.h>
/* Include other headers as needed */
int main()
{
int year;
    scanf("%d",&year);
    if(year%4==0&&year%100!=0||year%400==0){
        printf("Leap Year");
    }
    else{
        printf("Not a Leap Year");
    }
    /* Enter your code here. Take input from STDIN. Display output to STDOUT */
    return 0;
}
