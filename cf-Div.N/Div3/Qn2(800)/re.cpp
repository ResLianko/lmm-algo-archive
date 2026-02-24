#include <cstdio>
#include <algorithm>

int main()
{
    int t;
    scanf("%d", &t);
    
    while (t--)
    {
        int n, x;
        scanf("%d%d", &n, &x);

        int a[n];
        for (int i = 0; i < n; i++) {
            scanf("%d", &a[i]);
        }

        std::sort(a, a + n);
        std::reverse(a, a + n);

        int ans = 0;
        for (int i = 0, cnt = 1; i < n; i++, cnt++) {
            if (a[i] * cnt >= x) {
                ans++;
                cnt = 0;
            }
        }

        printf("%d\n", ans);
    }
}