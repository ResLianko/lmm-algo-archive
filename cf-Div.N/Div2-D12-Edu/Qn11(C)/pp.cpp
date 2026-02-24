//这是一位青名选手的代码

#include<bits/stdc++.h>
using namespace std;
const int Len = 1e5 + 5;
int a[Len];
 
void solve(void)
{
    int n,tmp,x;
    cin >> n;
    for(int i = 1;i <= n;i++)cin >> a[i];
    sort(&a[1],&a[n + 1]);
    for(int i = 1;i <= n - 3;i++)
    {
        if(a[i] == a[i + 1] && a[i + 1] == a[i + 2] && a[i + 2] == a[i + 3])
        {
            cout << "YES\n";
            return;
        }
    }
    for(int i = 1;i <= n - 1;i++)
    {
        if(a[i] == a[i + 1])
        {
            tmp = 0;
            for(x = i + 1;x <= n - 1 && a[x] - a[x - 1] <= 1;x++)
            {
                if(a[x] == a[x + 1] && a[x] != a[i])
                {
                    tmp = 1;
                    break;
                }
            }
            if(tmp == 1)
            {
                cout << "YES\n";
                return;
            }
            i = x - 1;
        }
    }
    cout << "NO\n";
}
 
int main(void)
{
    ios::sync_with_stdio(0);
    cin.tie(0);
    int t;
    cin >> t;
    while(t--)
    {
        solve();
    }
    cout.flush();
    return 0;
}