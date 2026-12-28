#include <stdio.h>

int q[1000000];

int main() {
    int n;
    scanf("%d", &n);

    for (int i = 1; i <= n; i++) q[i - 1] = i;

    int front = 0, rear = n - 1;
    while (front != rear) {
        front++;              
        q[++rear] = q[front++];
    }

    printf("%d\n", q[front]);
    return 0;
}