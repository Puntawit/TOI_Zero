#include <bits/stdc++.h>
#define all(a) a.begin(),a.end()
#define pii pair<int,int>

using namespace std;
using ll = long long;

const int N=1005;
int at[N],av[N],bt[N],bv[N];

pair<double,double> solve(int u){
    pair<double,double> l,r;
    if(at[u]==1) l={av[u],0};
    else l=solve(av[u]);
    if(bt[u]==1) r={bv[u],0};
    else r=solve(bv[u]);
    double w=max(l.first,r.first);
    double add=l.second+r.second+fabs(l.first-r.first);
    return {w*2,add};
}

int main(){
    cin.tie(nullptr)->sync_with_stdio(false);
    int n;
    cin >> n;
    for(int i=1;i<=n;i++) cin >> at[i] >> av[i] >> bt[i] >> bv[i];
    auto ans=solve(1);
    cout << (ll)round(ans.second);
    return 0;
}
