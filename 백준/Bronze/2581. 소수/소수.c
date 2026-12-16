#include <stdio.h>

int main() {
	int a, b;
	scanf("%d %d", &a, &b);

	int sum_val = 0, min_val = 10001;
	for (int i = a; i <= b; i++) {
		if (i == 2) {
			sum_val += i;
			min_val = i;
		}
		else if (i >= 3) {
			int is_TF = 1;
			for (int j = 2; j < i; j++) {
				if (i % j == 0) {
					is_TF = 0;
					break;
				}
			}

			if (is_TF) {
				sum_val += i;
				min_val = min_val > i ? i : min_val;
			}
		}
	}

	if (sum_val) {
		printf("%d\n%d", sum_val, min_val);
	}
	else {
		printf("-1");
	}

	return 0;
}