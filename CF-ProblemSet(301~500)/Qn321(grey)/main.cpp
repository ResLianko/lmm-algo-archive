//手机-模板
 
#include <bits/stdc++.h>
void solve(){
int n;
std::cin>>n;
 
std::map<int,int>p;
std::vector<int> a(n);
std::vector<int> b;
 
for(int i=0;i<n;i++){
std::cin>>a[i];
}
 
for(int i=n-1;i>=0;i--){
if(p[a[i]]==0){
//std::cout<<a[i]<<' ';
b.push_back(a[i]);
p[a[i]]=1;
}else{
continue;
}
}
 
n=b.size();
std::cout<<n<<"\n";
//std::reverse(b.begin(),b.end());
 
for(int i=n-1;i>=0;i--){
std::cout<<b[i]<<' ';
}
std::cout<<'\n';
}
 
int main() {
 
int t=1;//std::cin>>t;
while(t--) {solve();}
 
return 0;
}