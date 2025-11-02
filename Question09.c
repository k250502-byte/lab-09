#include <stdio.h>
#include <string.h>

double line_total(int qty, double price) { return qty * price; }

void read_line(char *s, int n) {
    int c;
    while ((c = getchar()) != '\n' && c != EOF) {}
    if (fgets(s, n, stdin)) {
        size_t L = strlen(s);
        if (L && s[L-1]=='\n') s[L-1]=0;
    }
}

int main() {
    char customer[100];
    int n;
    printf("Customer name: ");
    read_line(customer, sizeof(customer));
    printf("Number of items: ");
    if (scanf("%d", &n) != 1 || n <= 0) return 0;

    double total = 0.0;
    for (int i = 1; i <= n; ++i) {
        char name[100];
        int qty;
        double price;
        printf("Item %d name: ", i);
        read_line(name, sizeof(name));
        printf("Quantity and price: ");
        if (scanf("%d %lf", &qty, &price) != 2) return 0;
        double t = line_total(qty, price);
        printf("%s -> %.2f\n", name, t);
        total += t;
    }
    printf("Total for %s: %.2f\n", customer, total);
    return 0;
}
