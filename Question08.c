#include <stdio.h>

int main() {
    int arr[] = {10,20,30,40,50};
    int *p = arr;
    int *end = arr + (sizeof(arr)/sizeof(arr[0]));
    while (p < end) {
        printf("%d ", *p);
        p++;
    }
    printf("\n");
    return 0;
}
