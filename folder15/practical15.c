/* Check Vowel or Consonant using switch */
#include <stdio.h>
/* Logic guide: trace the values through the operations to see how the output is produced. */
int main()
{
    char ch;
    printf("Enter an alphabet: ");
    scanf(" %c",&ch);
    switch(ch)
    {
        case 'a':
        case 'e':
        case 'i':
        case 'o':
        case 'u':
        case 'A':
        case 'E':
        case 'I':
        case 'O':
        case 'U':
            printf("Vowel");
            break;
        default:
            printf("Consonant");
    }
    return 0;
}
