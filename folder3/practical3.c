/* Input and Output of Student Details */
#include <stdio.h>
/* Logic guide: trace the values through the operations to see how the output is produced. */
int main()
{
    char name[50];
    int age;
    float m1,m2,m3;
    printf("Enter name: ");
    scanf("%s",name);
    printf("Enter age: ");
    scanf("%d",&age);
    printf("Enter marks in three subjects: ");
    scanf("%f%f%f",&m1,&m2,&m3);
    printf("\nStudent Details\n");
    printf("Name: %s\n",name);
    printf("Age: %d\n",age);
    printf("Subject 1 Marks: %.2f\n",m1);
    printf("Subject 2 Marks: %.2f\n",m2);
    printf("Subject 3 Marks: %.2f\n",m3);
    return 0;
}
