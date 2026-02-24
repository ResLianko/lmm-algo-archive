#include <bits/stdc++.h>

#define ll long long

void solve() {
    ll x;
    std::cin >> x;

    ll n = 1;
    ll s = 1;

    while (s < x)
    {
        n++;
        s = n * (n + 1) / 2;
    }

    if (s == x) {
        std::cout << n << "\n";
    } else if (s == x + 1) {
        std::cout << (n + 1) << "\n";
    } else {
        std::cout << n << "\n";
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
题解
#include<bits/stdc++.h>

using namespace std;

int main() {
	int t; cin >> t;
	while (t--) {
		int x; cin >> x;
		
		int steps = 0;
		while (steps * (steps + 1) < 2 * x)
			steps++;
		
		if (steps * (steps + 1) / 2 == x + 1)
			steps++;
		cout << steps << endl;
	}
}
*/
/*
思维题
考虑：

假设我们持续正向跳跃
那么前 n 次跳跃的总距离为 s = n(n+1)/2

若s恰等于x，那么答案当然是n
若 s > x ，讨论
    1）s = x + 1 （多跳了1格（1单位））
        只需一次额外的回跳，答案是 n + 1
    2）s > x + 1
        那么我们可以通过调整之前的跳跃来达到x，不需要额外的跳跃

可以注意到，将第k步（原定向右走k）变为向左走1，
相当于令完全正推情形（s）损失 k + 1
故，当我们要损失1时，
    只能回跳一格
而要损失2及以上（d >= 2）时，
    只须将之前的某一步（确切而言，第d - 1步）变为左移
（将第一步变为左移，不难发现最少都要损失2，故此）









































*/