#include <bits/stdc++.h>


using ll = long long;
using namespace std;
const ll N=2e5+10;
static ll a[N],qpos[N],qval[N],tcnt[N],tsum[N];
unordered_map<ll,ll> idx;
ll fsum=0;
ll len;
vector<ll> num;
void Add(ll pos,ll k){
    while(pos<=len){
        tsum[pos]+=k;
        tcnt[pos]+=(k>0)?1:-1;
        pos+=pos&-pos;
    }
}
ll qsumcnt(ll pos){
    ll res=0;
    while(pos>=1){
        res+=tcnt[pos];
        pos-=pos&-pos;
    }
    return res;
}
ll qsumsum(ll pos){
    ll res=0;
    while(pos>=1){
        res+=tsum[pos];
        pos-=pos&-pos;
    }
    return res;
}
ll ef(){
    ll l=0,r=len+1;
    while(l<r-1){
        ll mid=(l+r)/2;
        if(qsumsum(mid)<=-fsum){
            l=mid;
        }
        else{
            r=mid;
        }
    }
    return qsumcnt(l)+1;
}
int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);
    ll n,q;
    cin>>n>>q;
    for(ll i=1;i<=n;++i){
        cin>>a[i];
        if(a[i]>0){
            num.emplace_back(a[i]);
        }
        else{
            fsum+=a[i];
        }
    }
    for(ll i=1;i<=q;++i){
        cin>>qpos[i]>>qval[i];
        if(qval[i]>0){
            num.emplace_back(qval[i]);
        }
    }
    sort(num.begin(),num.end());
    num.erase(unique(num.begin(),num.end()),num.end());
    len=num.size();
    ll th=0;
    for(auto& nu:num){
        idx[nu]=++th;
    }
    for(ll i=1;i<=n;++i){
        if(a[i]>0){
            ll pos=idx[a[i]];
            Add(pos,a[i]);
        }
    }
    for(ll i=1;i<=q;++i){
        for(auto& nu:num){
            cout<<nu<<" ";
        }   
        cout<<endl;
        for(ll c=1;c<=len;++c){
            cout<<tsum[c]<<" ";
        }
        cout<<endl;
        for(ll c=1;c<=len;++c){
            cout<<tcnt[c]<<" ";
        }
        cout<<endl;
        // if(qval[i]<-1e8&&n==1){
        //     cout<<1<<'\n';
        //     continue;
        // }
        if(a[qpos[i]]>0){
            Add(idx[a[qpos[i]]],-a[qpos[i]]);
        }
        else{
            fsum-=a[qpos[i]];
        }
        a[qpos[i]]=qval[i];
        if(qval[i]>0){
            Add(idx[qval[i]],qval[i]);
        }
        else{
            fsum+=qval[i];
        }
        cout<<ef()<<'\n';
    }
    return 0;
}
/*
10 3
1 1 1 1 1 1 1 1 1 1
2 -5
1 1
2 -4
 */