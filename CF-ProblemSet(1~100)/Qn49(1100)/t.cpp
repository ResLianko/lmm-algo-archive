//sol.

#include <bits/stdc++.h>

#define ll long long
#define debug(x) std::cout << #x << " === " << x << "\n";

void solve() {
    int n;
    std::cin >> n;

    std::vector<std::string> s(n);
    std::map<std::string, bool> mp;
    for (int i = 0; i < n; i++)
    {
        std::cin >> s[i];
        mp[s[i]] = true;
    }

    for (int i = 0; i < n; i++)
    {
        bool can_split = false;
        for (int j = 1; j < s[i].length(); j++)
        {
            /*
            string substr(size_t pos = 0, size_t len = npos) const;

            pos：子串的起始位置（从 0 开始计数）
            如果省略，默认为 0
            
            len：子串的长度
            如果省略，默认为从 pos 开始到字符串末尾的所有字符
            */
            std::string pref = s[i].substr(0, j), suff = s[i].substr(j, s[i].length() - j);
            if (mp[pref] && mp[suff])
            {
                can_split = true;
            }
            
        }
        
        if (can_split)
        {
            std::cout << 1;
        } else {
            std::cout << 0;
        }
        

    }
    
    std::cout << '\n';//or "\n"
    //use '\n' from now on
    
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

//1）与其说是data structure不如说是STL吧

//2）length at most 8 暗示如此brute force

//3）这里有必要用map么？看上去set也可以？
