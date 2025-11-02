#include <stdio.h>

unsigned long long fact(unsigned int n) {
    if (n == 0) return 1ULL;
    return n * fact(n - 1);
}

int main() {
    unsigned int N;
    printf("Enter N: ");
    if (scanf("%u", &N) != 1) return 0;
    printf("%u! = %llu\n", N, fact(N));
    return 0;
}
