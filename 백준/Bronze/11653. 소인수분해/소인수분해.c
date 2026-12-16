#include <stdio.h>
#include <math.h>

int main() {
    int n;
    scanf("%d", &n);

    for (int p = 2; p < (int)sqrt(n) + 1; p++) {
        while (n % p == 0) {
            printf("%d\n", p);
            n /= p;
        }
    }
    if (n > 1) printf("%d\n", n);

    return 0;
}