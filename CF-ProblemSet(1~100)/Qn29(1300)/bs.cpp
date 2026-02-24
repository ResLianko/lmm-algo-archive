#include<bits/stdc++.h>
#define int long long
using namespace std;
int T;
int n;
int a[2005];



inline bool check(int x){
	int cnt=0;
	a[n+1]=4e18;
	for(int i=1;i<=n;i++){
		if(a[i+1]-a[i]<=x) i++;
		else cnt++;
	}
	return cnt<=1;
}



inline void solve(){
	cin>>n;
	for(int i=1;i<=n;i++) cin>>a[i];
	int l=1,r=1e18,mid;
	while(l<r){
		mid=(l+r)/2;
		if(check(mid)) r=mid;
		else l=mid+1;
	}
	cout<<l<<'\n';
}



signed main(){
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	cin>>T;
	while(T--){
		solve();
	}
	return 0;
}