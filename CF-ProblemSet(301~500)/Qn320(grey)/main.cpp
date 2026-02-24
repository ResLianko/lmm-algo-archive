//手机-模板
 
//看看1e14能不能暴力过
 
#include <bits/stdc++.h>
using ll = long long;
 
void solve(){
ll n,x;
std::cin>>x>>n;
 
//for (ll i=1;i<=n;i++){
//if(x%2==0){
//x-=i;
//}else{
//x+=i;
//}
//}
//看来不能
 
if (n == 0) {
    std::cout << x << '\n';
    return;
}
 
if(x%2==0){
 
ll ans = x - 1;
n--;
ll q=n/4,r=n%4;
ans-=4*q;
n++;
if(r==1){
ans+=(n);
}else if(r==2){
ans+=(2*n-1);
}else if(r==3){
ans+=(n-3);
}
std::cout<<ans<<'\n';
 
}else{
 
ll ans = x + 1;
n--;
ll q=n/4,r=n%4;
ans+=4*q;
n++;
if(r==1){
ans-=(n);
}else if(r==2){
ans-=(2*n-1);
}else if(r==3){
ans-=(n-3);
}
std::cout<<ans<<'\n';
 
}
 
 
}
 
int main() {
 
int t;std::cin>>t;
while(t--) {solve();}
 
return 0;
}