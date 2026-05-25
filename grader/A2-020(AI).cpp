#include <bits/stdc++.h>
#define all(a) a.begin(),a.end()
#define pii pair<int,int>

using namespace std;
using ll = long long;

const int N=100005;
int a[N];
bool vis[N];

ll gcdll(ll a,ll b){
    while(b){
        ll r=a%b;
        a=b;
        b=r;
    }
    return a;
}

int main(){
    cin.tie(nullptr)->sync_with_stdio(false);
    int n;
    cin >> n;
    for(int i=1;i<=n;i++) cin >> a[i];
    ll ans=1;
    for(int i=1;i<=n;i++){
        if(!vis[i]){
            int u=i,len=0;
            while(!vis[u]){
                vis[u]=true;
                len++;
                u=a[u];
            }
            ll g=gcdll(ans%len,len);
            ans=ans/g*len;
        }
    }
    cout << ans;
    return 0;
}
