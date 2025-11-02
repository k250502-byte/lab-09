#include <stdio.h>
#include <string.h>
#include <ctype.h>

int is_anagram(const char *s1, const char *s2) {
    int cnt[256] = {0};
    for (const unsigned char *p = (const unsigned char*)s1; *p; ++p) {
        if (!isspace(*p)) cnt[tolower(*p)]++;
    }
    for (const unsigned char *p = (const unsigned char*)s2; *p; ++p) {
        if (!isspace(*p)) cnt[tolower(*p)]--;
    }
    for (int i = 0; i < 256; ++i) if (cnt[i] != 0) return 0;
    return 1;
}

void read_line(char *s, int n) {
    int c;
    while ((c = getchar()) != '\n' && c != EOF) {}
    if (fgets(s, n, stdin)) {
        size_t L = strlen(s);
        if (L && s[L-1] == '\n') s[L-1] = '\0';
    }
}

int main() {
    char a[200], b[200];
    printf("First word: ");
    read_line(a, sizeof(a));
    printf("Second word: ");
    read_line(b, sizeof(b));

    if (is_anagram(a, b)) printf("Anagram: YES\n");
    else printf("Anagram: NO\n");
    return 0;
}
