//这是一位红名选手的代码

#include <bits/stdc++.h>
 
using namespace std;
 
int t, n;
 
int main() {
	scanf("%d", &t);
	while (t--) {
		scanf("%d", &n);
		map<int, int> mp;

        /*
        定义一个静态变量ai，类型为int
        特性是在程序的整个生命周期中只初始化一次，并在函数调用之间保持其值
        这里使用静态变量可能是为了节省局部变量的重复分配和释放
        */
		while (n--) {
			static int ai;
			scanf("%d", &ai);
			++mp[ai];
		}
		
		int lst = -1, stt;
		bool ans = 0;
		for (auto [d, c] : mp) {//pair
			if (lst < d - 1) stt = 2;
			if (stt * 2 <= c) {
				ans = 1;
				break;
			}
			stt -= c / 2;
			lst = d;
		}
		puts(ans ? "Yes" : "No");
	}
	return 0;
}

//看不懂