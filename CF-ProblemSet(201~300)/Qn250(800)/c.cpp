//手机写的
 
#include <bits/stdc++.h>
void solve(){
int n;
std::cin>>n;
std::vector<int> a(n+1, 0);
for(int i=0;i<n;i++){
int tp;
std::cin>>tp;
a[tp]++;
 
 
}
 
 
std::vector<int> v;
for(int i=1;i<=n;i++){
if(a[i]>0){
v.push_back(a[i]);
}
}
 
std::sort(v.begin(), v.end());
 
int s=v.size();
int ans=-5;
for(int i=0;i<s;i++){
ans=std::max(ans,(v[i]*(s-i)));
}
 
std::cout<<ans<<'\n';
 
}
 
int main() {
 
int t;std::cin>>t;
while(t--) {solve();}
 
return 0;
}