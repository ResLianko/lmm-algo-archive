

/* 废案 */


#include <cstdio>
#include <algorithm>

#define ll long long

int a[200010];

int main() {
    int t;
    scanf("%d", &t);

    while (t--)
    {
        ll cnt = 0, cnt2 = 0;
        int n;
        ll x;
        scanf("%d", &n);
        scanf("%lld", &x);

        for (int i = 0; i < n; i++)
        {
            scanf("%d", &a[i]);
        }

        
        std::sort(a, a + n);                //升序
        for (int i = 0; i < n; i++)
        {
            printf("%d", a[i]);
        }
        
        for (int i = 0; i < n; i++)
        {
            if (a[i] >= 4)
            {
                for (int j = i; i < n; i++)
                {
                    cnt++;
                }

                break;
                
            }
            
            int numOf2OrPlus = 0;
            for (int i = n - cnt - 1; i >= 0; i--)
            {
                if (a[i] >= 2)
                {
                    numOf2OrPlus++;
                }
                
            }
            
            if (numOf2OrPlus % 2 == 0) 
            {
                cnt2 += (numOf2OrPlus / 2);
            } else {
                cnt2 += ((numOf2OrPlus - 1) / 2);
            }
            
            //(n - cnt - (2 * cnt2)) / 4


        }
        

        
    }
    
    return 0;
}


/*
这是一个非常错误的废案
这是一道cf800的题，但我认为其难度完全不止800
不过，这也成为了我写的第一个C++程序

我们认识了 <algorithm> 中的 std::sort() 不过并未涉及其第三参数（可选）
另外，cpp有内置的bool类型，无需引入任何头文件（之前使用了一个bool数组，但其即使在此废案中也被删去）
*/
