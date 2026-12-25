#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int main() {
    int n;
    scanf("%d", &n);

    int line[1000];
    for (int i = 0; i < n; i++) scanf("%d", &line[i]);

    int wait[1000], idx = 0, p = 1;
    for (int i = 0; i < n; i++) {
        if (line[i] == p) p++;
        else wait[idx++] = line[i];   

        while (idx > 0 && wait[idx - 1] == p) { 
            idx--;
            p++;
        }
    }

    if (idx == 0) printf("Nice\n");
    else printf("Sad\n");

    return 0;
}