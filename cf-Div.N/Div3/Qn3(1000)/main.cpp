#include <cstdio>
#include <algorithm>

int main() {
    int t;
    scanf("%d", &t);

    while (t--)
    {
        int n;
        scanf("%d", &n);

        if (n % 2 == 0)
        {
            printf("-1\n");
        } else {
            int a[n];

            for (int i = n - 1, p = n; i >= 0; i -= 2, p--)
            {
                a[i] = p;
            }

            for (int i = n - 2, p = ((n - 1) / 2); i >= 1; i -= 2, p--)
            {
                a[i] = p;
            }
            
            for (int i = 0; i < n; i++)
            {
                if (i != n - 1)
                {
                    printf("%d ", a[i]);
                } else {
                    printf("%d\n", a[i]);
                }
                
                
            }
            
        }
        
    }
    

    return 0;
}

//AC

//构造一种特况的局部并予以考察，考虑其变化与构造路径