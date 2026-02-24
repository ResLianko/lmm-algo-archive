#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;

/*
关于本题
可以证明，若过程会结束，则时间复杂度允许我们模拟
（当然，若不会结束，则模拟时间是无穷的，所以我们只模拟有穷情形）
于是，唯一的困难就是，如何判定过程会不会结束

经由反向模拟和一系列数学变换，我们将能判断其有穷与否
在此之前，我们指出，操作过程存在因子关系，所以可以先让x和y除以gcd(x,y)
这即是在说：
    【by DeepSeek: 】
        游戏的动态过程（即每回合的筹码变化）具有缩放不变性（scaling invariance）
        具体来说，如果初始筹码x和y有一个公因子 g=gcd(x,y)，
        那么将 x和y 同时除以g后得到的新状态的游戏行为（包括是否结束以及回合数）
        与原始状态完全相同，只是筹码规模缩小了 g 倍
        这是因为游戏的支付规则（筹码 加倍 和 减少 ）在数学上具有齐次性（homogeneity），
        使得整个游戏过程可以看作在“等价类”中进行
说白了，我们等价地将这过程看作是一份一份的，这带来了效率上的贡献，同时使得我们的判别法得以生效：

可以证明，明游戏能在有限回合内结束，充要于
    (x + y) / gcd(x,y) 是 2 的正整数次幂

下面实现
*/

bool isPowerOfTwo(int n) {//判定 2 的正整数次幂
    return ((n > 1) && ((n & (n - 1)) == 0));
}

/*
若要包含零次幂 1 ，则改为
return (n > 0) && ((n & (n - 1)) == 0);  // 包含 n=1 的情况
*/

void solve() {
    int x, y;
    std::cin >> x >> y;

    int judge = (x + y) / std::gcd(x, y);

    if (isPowerOfTwo(judge)) {
        int cnt = 0;
        while (judge > 1) {
            judge >>= 1;
            cnt++;
        }
        std::cout << cnt << '\n';
    } else {
        std::cout << "-1\n";
    }
}



int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    int t = 1;
    std::cin >> t;

    while (t--) {
        solve();
    }
    
    return 0;
}