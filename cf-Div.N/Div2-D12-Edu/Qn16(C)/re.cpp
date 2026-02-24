/*
看有几个峰
连续重复的高原计一个峰
*/

#include <bits/stdc++.h>

#define ll long long

int a[200005];
int state[200005];

void solve() {
    int n;
    std::cin >> n;

    if (n == 1)
    {
        int discarded;
        std::cin >> discarded;
        std::cout << 1 << "\n";
        return;
    }
    


    std::cin >> a[1];

    for (int i = 2; i <= n; i++)
    {
        std::cin >> a[i];
        if (a[i] > a[i - 1]) {
            state[i] = 1;
        } else if (a[i] == a[i - 1]) {
            state[i] = 0;
        } else {
            state[i] = -1;
        }
    }



    std::vector<int> sstate;

    int flag = state[2];
    if (flag != 0)
    {
        sstate.push_back(flag);
    }
    


    for (int i = 3; i <= n; i++)
    {
        if ((state[i] == 0) || (state[i] == flag))
        {
            continue;
        } else {
            sstate.push_back(state[i]);
            flag = state[i];
        }
        
    }
    


    int cnt = sstate.size();

    if (cnt == 0)
    {
        std::cout << 1 << "\n";
        return;
    }
    

    if (sstate[0] == sstate[cnt - 1]) {
        std::cout << ((cnt + 1) / 2) << "\n";
    } else if ((sstate[0] == 1) && (sstate[cnt - 1] == -1)) {
        std::cout << (cnt / 2) << "\n";
    } else {
        std::cout << ((cnt / 2) + 1) << "\n";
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

/*
4 5 4 3 2 1 5 3 1 1 1 6 7 8 1 5 9 2 10 1 7 9 7 1 10 2 10 10 7 
*/
