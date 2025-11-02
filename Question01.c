#include <stdio.h>

int main() {
    unsigned long long n;
    printf("Enter a decimal number: ");
    if (scanf("%llu", &n) != 1) return 0;

    if (n == 0) {
        printf("Binary: 0\n");
        return 0;
    }

    char b[70];
    int i = 0;
    while (n > 0) {
        b[i++] = (n & 1ULL) ? '1' : '0';
        n >>= 1ULL;
    }
    printf("Binary: ");
    for (int j = i - 1; j >= 0; --j) putchar(b[j]);
    putchar('\n');
    return 0;
}
