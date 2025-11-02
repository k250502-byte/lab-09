#include <stdio.h>

int hcf(int a, int b) {
    if (a < 0) a = -a;
    if (b < 0) b = -b;
    while (b) { int t = b; b = a % b; a = t; }
    return a ? a : 0;
}

long long lcm(int a, int b) {
    int g = hcf(a,b);
    if (g == 0) return 0;
    return (long long)(a / g) * (long long)b;
}

int main() {
    int a,b,choice;
    printf("Enter two numbers: ");
    if (scanf("%d %d", &a, &b) != 2) return 0;
    printf("1) HCF\n2) LCM\nYour choice: ");
    if (scanf("%d", &choice) != 1) return 0;

    if (choice == 1) printf("HCF = %d\n", hcf(a,b));
    else if (choice == 2) printf("LCM = %lld\n", lcm(a,b));
    else printf("Invalid choice.\n");
    return 0;
}
