#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int main() {
    int n;
    scanf("%d", &n);

    int move[1000], popped[1000] = { 0 };
    for (int i = 0; i < n; i++) scanf("%d", &move[i]);

    int cur = 0;
    for (int cnt = 0; cnt < n; cnt++) {
        printf("%d ", cur + 1);          // 번호는 1부터
        popped[cur] = 1;
        if (cnt == n - 1) break;         // 마지막 풍선이면 종료

        int m = move[cur];
        int step = m > 0 ? 1 : -1;
        int left = m > 0 ? m : -m;       // 살아 있는 풍선을 몇 개 지나갈지

        while (left > 0) {
            cur = (cur + step + n) % n;  // 원형으로 한 칸 이동
            if (!popped[cur]) left--;    // 살아 있는 풍선만 셈
        }
    }
    printf("\n");
    return 0;
}