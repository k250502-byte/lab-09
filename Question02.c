#include <stdio.h>

void swapArrays(int *a, int *b, int size) {
    for (int i = 0; i < size; ++i) {
        int t = a[i];
        a[i] = b[i];
        b[i] = t;
    }
}

void printArr(const char *title, int *a, int n) {
    printf("%s", title);
    for (int i = 0; i < n; ++i) {
        printf("%s%d", i ? " " : "", a[i]);
    }
    printf("\n");
}

int main() {
    int lahore[]  = {11, 22, 33, 44, 55};
    int karachi[] = {66, 77, 88, 99, 100};
    int n = sizeof(lahore)/sizeof(lahore[0]);

    printArr("Lahore (before):  ", lahore, n);
    printArr("Karachi (before): ", karachi, n);

    swapArrays(lahore, karachi, n);

    printArr("Lahore (after):   ", lahore, n);
    printArr("Karachi (after):  ", karachi, n);
    return 0;
}
