//题解

#include <bits/stdc++.h>
using namespace std;
const int INF = 1e9 + 5;
 
int main(){
    int T; cin >> T;
    while(T--){
        int N, M; cin >> N >> M;
        vector<int> a(N), b(M);
        for(int i = 0; i < N; i++) cin >> a[i];
        for(int i = 0; i < M; i++) cin >> b[i];


        vector<int> forwards_match(M);
        int j = 0;
        for(int i = 0; i < M; i++){
            while(j < N && a[j] < b[i]) j++;
            forwards_match[i] = j++;
        }

        vector<int> backwards_match(M);
        j = N - 1;
        for(int i = M - 1; i >= 0; i--){
            while(j >= 0 && a[j] < b[i]) j--;
            backwards_match[i] = j--;
        }
        
/*
前缀数组
p_i：
对于每个 i （ 1 <= i <= m ），计算最小的索引 j ，
使得在 a 的前缀 a_1, a_2, ..., a_j 中，
可以收集到 b 的前缀 b_1, b_2, ..., b_i

后缀数组
s_i：
对于每个 i （ 1 <= i <= m ），计算最大的索引 j ，使得在 a 的后缀中，
可以收集到 b 的后缀 bi,bi+1,...,bm
*/


        if(forwards_match.back() < N){//从前往后遍历，最后一个b都能有对应的a，说明无需任何插入
            cout << 0 << endl;
            continue;
        }

        /*
        .back() 是 C++ STL 容器的一个成员函数，用于访问容器中的最后一个元素
        它返回对容器中最后一个元素的引用（可以是左值引用或右值引用，具体取决于容器的内容类型）
        */

        int ans = INF;// double 字面量 -> int 隐式转换
        for(int i = 0; i < M; i++){
            int match_previous = i == 0 ? -1 : forwards_match[i - 1];
            int match_next = i + 1 == M ? N : backwards_match[i + 1];

            if(match_next > match_previous){
                ans = min(ans, b[i]);
            }
        }
/*
match_previous表示当前b[i]的前一个匹配位置
如果 i == 0 ，即当前是 b 的第一个元素，没有前一个匹配位置，因此设置为 -1 
否则，取 forwards_match[i - 1] ，即前一个元素 b[i-1] 在数组 a 中的匹配位置

match_next表示当前b[i]的后一个匹配位置
如果 i + 1 == M ，即当前是 b 的最后一个元素，没有后一个匹配位置，因此设置为 N 
否则，取 backwards_match[i + 1] ，即后一个元素 b[i+1] 在数组 a 中的匹配位置
*/

        cout << (ans == INF ? -1 : ans) << "\n";
    }
}