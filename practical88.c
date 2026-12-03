/* ATM PIN Verification With do while */
#include <stdio.h>
/* Include other headers as needed */
int main()
{
int correct,count=0,entered;
    scanf("%d",&correct);
    do{
        scanf("%d",&entered);
       count++;
         if(entered==correct){
          printf("Access Granted in %d attempt(s)\n",count);
             break;
         }
    }while(count<3);
    if(entered!=correct){
    printf("Card Blocked");
        }
    /* Enter your code here. Take input from STDIN. Display output to STDOUT */
    return 0;
}
