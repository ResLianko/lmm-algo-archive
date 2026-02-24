#include <stdio.h>

int main() {
    int t;
    scanf("%d", &t);

    while (t--) {
        int n;
        scanf("%d", &n);

        int k = 2; // k 从 2 开始
        while (1) {
            int divisor = (1 << k) - 1; // 计算 2^k - 1
            if (divisor > n) break;
            if (n % divisor == 0) {
                printf("%d\n", n / divisor);
                break;
            }
            k++;
        }
    }

    return 0;
}

//这是可以 AC 的代码
//2^k级别的增长比x步长为1地递增到极大整数要高效得多