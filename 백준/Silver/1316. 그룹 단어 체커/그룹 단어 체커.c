#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int main() {
    int n, answer = 0;
    scanf("%d", &n);

    char str[101];
    for (int i = 0; i < n; i++) {
        scanf("%100s", str);

        int seen[26] = { 0 };
        int is_group = 1;

        for (int j = 0; str[j] != '\0'; j++) {
            if (j > 0 && str[j] == str[j - 1]) continue;  
            if (seen[str[j] - 'a']) {            
                is_group = 0;
                break;
            }
            seen[str[j] - 'a'] = 1;
        }

        if (is_group) answer += 1;
    }

    printf("%d\n", answer);
    return 0;
}