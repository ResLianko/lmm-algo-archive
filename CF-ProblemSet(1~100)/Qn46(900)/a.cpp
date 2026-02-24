#include <bits/stdc++.h>

#define ll long long
#define debug(x) std::cout << #x << " === " << x << "\n";

void solve() {
    int n, k;
    std::cin >> n >> k;
    std::cin.get();

    bool unique = true;

    std::string s;

    char c;
    c = std::cin.get();




    //s[0] = c;          这里s暂时还是空串，访问s[0]是UB
    s += c;



    
    for (int i = 1; i < n; i++)
    {
        c = std::cin.get();
        s += c;//追加字符到字符串尾
        if (s[i] != s[0])
        {
            unique = false;
        }
        
    }
    

    if (s[0] < s[n - 1]) {
        std::cout << "YES\n";
    } else if (s[0] > s[n - 1]) {
        if (k >= 1) {
            std::cout << "YES\n";
        } else {
            std::cout << "NO\n";
        }
    } else {
        if (unique)
        {
            std::cout << "NO\n";
        } else {
            /*
            if (k >= 1) {
                std::cout << "YES\n";
            } else {
                std::cout << "NO\n";
            }
            */

            //漏掉了本来就符合要求的情形
            //为比较此，考虑用string
            std::string s2 = s;
            std::reverse(s2.begin(), s2.end());
            if (s < s2)
            {
                std::cout << "YES\n";
            } else {
                if (k >= 1) {
                    std::cout << "YES\n";
                } else {
                    std::cout << "NO\n";
                }
            }
            
        }
        
    }
    
}

int main()
{
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    int t;
    std::cin >> t;

    while (t--)
    {
        solve();
    }
    
    return 0;
}