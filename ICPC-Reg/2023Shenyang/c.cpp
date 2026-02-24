#include <bits/stdc++.h>


using ll = long long;
using namespace std;
int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    int x,y;
    cin>>x>>y;
    int sum=0;
    while(x!=3){
        if(x==2||y==2){
            sum+=2;
            x++;
        }
        else {
            sum+=1;
            x++;}
    }
    cout<<sum<<endl;
    
    return 0;
}