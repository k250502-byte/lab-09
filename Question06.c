#include <stdio.h>

#define MAX 10

void multiply(int A[MAX][MAX], int r1, int c1,
              int B[MAX][MAX], int r2, int c2,
              int C[MAX][MAX]) {
    for (int i = 0; i < r1; ++i) {
        for (int j = 0; j < c2; ++j) {
            int s = 0;
            for (int k = 0; k < c1; ++k) s += A[i][k] * B[k][j];
            C[i][j] = s;
        }
    }
}

int main() {
    int r1,c1,r2,c2;
    int A[MAX][MAX], B[MAX][MAX], C[MAX][MAX];

    printf("Rows cols of A: ");
    if (scanf("%d %d", &r1, &c1) != 2) return 0;
    printf("Rows cols of B: ");
    if (scanf("%d %d", &r2, &c2) != 2) return 0;

    if (c1 != r2 || r1>MAX || c1>MAX || r2>MAX || c2>MAX) {
        printf("Incompatible sizes.\n");
        return 0;
    }

    printf("Enter A (%d x %d):\n", r1, c1);
    for (int i=0;i<r1;++i) for (int j=0;j<c1;++j) scanf("%d", &A[i][j]);
    printf("Enter B (%d x %d):\n", r2, c2);
    for (int i=0;i<r2;++i) for (int j=0;j<c2;++j) scanf("%d", &B[i][j]);

    multiply(A,r1,c1,B,r2,c2,C);

    printf("A x B = (%d x %d):\n", r1, c2);
    for (int i=0;i<r1;++i) {
        for (int j=0;j<c2;++j) printf("%5d", C[i][j]);
        printf("\n");
    }
    return 0;
}
