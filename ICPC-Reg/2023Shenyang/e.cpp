#include <bits/stdc++.h>


using ll = long long;
using namespace std;
static bool vis[102][102][2];
int x,y,p,q;
    struct Node{
        int m;int n;bool zt;int step;
    };
int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);
    cin>>x>>y>>p>>q;
    queue<Node> qu;
    vis[x][y][0]=1;
    qu.push({x,y,0,0});
    ll ans=-1;
    int sign;
    while(!qu.empty()){
        auto[m,n,zt,step]=qu.front();
        qu.pop();
        if(m==0){
            ans=step;
            break;
        }
        if(zt==1){
             sign=-1;
        }
        else{
            sign =1;
        }
          for(int k=0;k<=p;++k){
                for(int c=0;c+k<=p;++c){
                    int ml,nl,mr,nr;
                    ml=m-k*sign;
                    nl=n-c*sign;
                    mr=x-ml;
                    nr=y-nl;
                    if(0<=ml&&ml<=x&&0<=mr&&mr<=x&&0<=nl&&nl<=y&&0<=nr&&nr<=y){
                        if(!zt&&ml>0&&ml+q<nl||zt&&mr>0&&mr+q<nr){
                            continue;
                        }
                        if(!vis[ml][nl][!zt]){
                            vis[ml][nl][!zt]=1;
                            // cout<<ml<<" "<<nl<<" "<<!zt<<" "<<step+1<<endl;
                            qu.push({ml,nl,!zt,step+1});
                        }
                    }
                }
            }
        
    }
    cout<<ans;
    return 0;
}