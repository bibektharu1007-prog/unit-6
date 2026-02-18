#include <stdio.h>

int main() {
    char s[50];
    int i, j, flag = 1;

    scanf("%s", s);

    for (i = 0; s[i]; i++);
    for (j = 0; j < i / 2; j++)
        if (s[j] != s[i - j - 1]) flag = 0;

    if (flag) printf("Palindrome\n");
    else printf("Not Palindrome\n");

    for (j = 0; s[j]; j++)
        if (s[j] >= 'a' && s[j] <= 'z')
            s[j] -= 32;

    printf("%s", s);
    return 0;
}
