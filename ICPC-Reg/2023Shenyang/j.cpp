#include <bits/stdc++.h>


using ll = long long;
using namespace std;
static int cnt[100];
int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    int n,l[100],r[100];
    cin>>n;
    for(int i=1;i<=n-1;++i){
        cin>>l[i]>>r[i];
        cnt[l[i]]++;
        cnt[r[i]]++;
    }
    int ans=0;
    for(int i=1;i<=n-1;++i){
        if(cnt[l[i]]>1&&cnt[r[i]]>1){
            ans++;
        }
    }
    if(ans&1){
        cout<<"Alice";
    }
    else{
        cout<<"Bob";
    }
    
    return 0;
}