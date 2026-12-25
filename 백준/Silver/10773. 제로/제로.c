#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int stack[100000];

int main() {
    int k, top = 0;
    scanf("%d", &k);

    for (int i = 0; i < k; i++) {
        int x;
        scanf("%d", &x);
        if (x == 0) top--;      
        else stack[top++] = x;     
    }

    long long answer = 0;
    for (int i = 0; i < top; i++) answer += stack[i];

    printf("%lld\n", answer);
    return 0;
}