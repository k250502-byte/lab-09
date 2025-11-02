#include <stdio.h>

int main() {
    char s[300];
    int c;
    printf("Enter a string: ");
    while ((c = getchar()) != '\n' && c != EOF) {}
    if (!fgets(s, sizeof(s), stdin)) return 0;
    int len = 0;
    char *p = s;
    while (*p && *p != '\n') { len++; p++; }
    printf("Length = %d\n", len);
    return 0;
}
