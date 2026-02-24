//Sol.

/*
Let's fix some color and look at all cells of that color. 
We can decide either to leave this color as the resulting one 
and then we can ignore all these cells. 
Or we should get rid of this color, 
and it would cost at least one operation.

If all cells are pairwise（两两） strangers, 
then one operation is enough to recolor all of them in the desired color. 

【这是本题的核心observation】
【
Otherwise, we need at least two operations. 
It turns out that two operations are enough: 
each connected component of the same color can be painted in two steps if 
we color the table like a chessboard and choose "black" cells at the first step and "white" cells at the second step. 
Since components don't touch each other, we can choose subsets from different components independently. 
In total, we can get rid of any color in two steps.
】

As a result, 
for each color, 
let's calculate the number of steps we need to get rid of it as v_c.

It's equal to 1 if it's present in the table, 
plus 1 if there are two neighbors of that color.

The answer then equals to ∑(c = 1 ~ nm)v_c 
    minus the color we decided to leave untouched. 
    Or, optimally, ∑(c=1~nm)v_c − max(c=1~nm)v_c


*/

#include <bits/stdc++.h>

#define ll long long
#define debug(x) std::cout << #x << " === " << x << "\n";

int a[705][705];

void solve() {
    memset(a, 0, sizeof(a));//必须手动清零，因为有多个test cases

    int n, m;
    std::cin >> n >> m;

    std::map<int, int> mp;

    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= m; j++)
        {
            std::cin >> a[i][j];
        }
        
    }

    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= m; j++)
        {
            if ((a[i][j - 1] != a[i][j] && a[i][j + 1] != a[i][j] && a[i - 1][j] != a[i][j] && a[i + 1][j] != a[i][j]) && mp[a[i][j]] != 2) {
                mp[a[i][j]] = 1;
            } else if ((a[i][j - 1] == a[i][j] || a[i][j + 1] == a[i][j] || a[i - 1][j] == a[i][j] || a[i + 1][j] == a[i][j])) {
                mp[a[i][j]] = 2;
            }
        }
        
    }

    bool haveTwo = false;
    int sum = 0;
    for (auto pair : mp)//增强for循环，遍历map，用点【.】访问（此时，pair是std::pair对象）
    {                   //若用迭代器遍历，就要用【->】了
        if (pair.second == 2) {
            haveTwo = true;
        }

        sum += pair.second;
    }

    //debug(sum)

    if (haveTwo) {
        std::cout << (sum - 2) << '\n';
    } else {
        std::cout << (sum - 1) << '\n';
    }
    
}

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    int t;
    std::cin >> t;

    while (t--) {
        solve();
    }
    
    return 0;
}

/*
其中，用到这样的事实：
    map重复赋值，后来者会覆盖原值
    map访问不存在的键，会新建键值对，并令值为该类型默认值
*/