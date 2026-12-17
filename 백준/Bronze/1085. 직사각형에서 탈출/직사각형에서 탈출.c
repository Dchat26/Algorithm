#include <stdio.h>

int main() {
    int x, y, w, h;
    scanf("%d %d %d %d", &x, &y, &w, &h);

    int xd = x < w - x ? x : w - x;
    int yd = y < h - y ? y : h - y;

    printf("%d\n", xd < yd ? xd : yd);

    return 0;
}