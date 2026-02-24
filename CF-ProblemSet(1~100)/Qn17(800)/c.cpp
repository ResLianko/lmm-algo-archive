#include <bits/stdc++.h>

#define ll long long

void solve() {
    int ans = 0;
    int n;
    std::cin >> n;
    std::cin.get();

    

    while (n--)
    {
        std::string str;
        std::getline(std::cin, str);

        if (str[1] == '+') {
            ans++;
        } else {
            ans--;
        }
        
    }

    std::cout << ans << "\n";
    
}

int main()
{
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);


    
    solve();
    
    
    return 0;
}