#define _CRT_SECURE_NO_WARNINGS
#define SIZE 1000001

#include <stdio.h>

char prime[SIZE];

int main() {
    prime[0] = prime[1] = 1;
    for (int i = 2; i * i < SIZE; i++) {
        if (!prime[i]) {
            for (int j = i * i; j < SIZE; j += i) prime[j] = 1;
        }
    }

    int t;
    scanf("%d", &t);

    for (int i = 0, n; i < t; i++) {
        scanf("%d", &n);

        int answer = 0;
        for (int k = 2; k <= n / 2; k++) {
            if (!prime[k] && !prime[n - k]) answer++;
        }
        printf("%d\n", answer);
    }

    return 0;
}