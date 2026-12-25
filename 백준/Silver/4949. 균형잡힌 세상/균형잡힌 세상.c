#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <string.h>

int main() {
    char p[105];
    while (fgets(p, sizeof(p), stdin)) {
        p[strcspn(p, "\n")] = '\0';
        if (strcmp(p, ".") == 0) break;

        char left[105];
        int idx = 0, ok = 1;
        for (int i = 0; p[i] != '\0'; i++) {
            if (p[i] == '(' || p[i] == '[') {
                left[idx++] = p[i];
            }
            else if (p[i] == ')') {
                if (idx > 0 && left[idx - 1] == '(') idx--;
                else { ok = 0; break; }
            }
            else if (p[i] == ']') {
                if (idx > 0 && left[idx - 1] == '[') idx--;
                else { ok = 0; break; }
            }
        }

        if (ok && idx == 0) printf("yes\n");
        else printf("no\n");
    }
    return 0;
}