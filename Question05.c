#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define N 8

int main() {
    unsigned char a[N][N], b[N][N];
    srand((unsigned)time(NULL));

    for (int i = 0; i < N; ++i)
        for (int j = 0; j < N; ++j)
            a[i][j] = (unsigned char)(rand() % 256);

    for (int i = 0; i < N; ++i)
        for (int j = 0; j < N; ++j) {
            int v = a[i][j] + 20;
            if (v > 255) v = 255;
            b[i][j] = (unsigned char)v;
        }

    printf("Original:\n");
    for (int i = 0; i < N; ++i) {
        for (int j = 0; j < N; ++j) printf("%4d", a[i][j]);
        printf("\n");
    }
    printf("\nBrightened (+20):\n");
    for (int i = 0; i < N; ++i) {
        for (int j = 0; j < N; ++j) printf("%4d", b[i][j]);
        printf("\n");
    }
    return 0;
}
