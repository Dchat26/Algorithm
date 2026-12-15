#include <stdio.h>

int main() {
    int x, p = 0, v = 0;
    scanf("%d", &x);

    while (x > v) {
        p++;
        v += p;
    }

    if (p % 2 == 1) {
        printf("%d/%d", 1 + (v - x), p - (v - x));
    }
    else {
        printf("%d/%d", p - (v - x), 1 + (v - x));
    }

    return 0;
}