//题解代码甚至更为简洁
#include <iostream>
#include <vector>
 
using namespace std;
 
int main() {
    int tt = 1;
    cin >> tt;
    while(tt--){
        int n; cin >> n;
        vector<int> a;
        a.push_back(-1e9);
        for (int i = 0; i < n; i++){
            int x; cin >> x;
            if (a.back() == x);//对【连续】的【重复】元素去重（保留一个）
            else a.push_back(x);
        }
        a.push_back(-1e9);
        
        int ans = 0;
        for (int i = 1; i < a.size() - 1; i++) 
            if (a[i - 1] < a[i] && a[i] > a[i + 1]) ans++;
 
        cout << ans << endl;
    }
}

//这个方法的妙处在于对连续的重复元素显式去重，然后通过a[i - 1]、a[i]、a[i + 1]的关系判断峰的数量
//Complexity: O(n)