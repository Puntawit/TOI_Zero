#include <bits/stdc++.h>
#define all(a) a.begin(),a.end()
#define pii pair<int,int>

using namespace std;
using ll = long long;

const int N=1e5+10;
map<int,int> m1,m2;
vector<pair<int,int>> g[N],g2[N];
pair<int,int> a[N];

int main(){
    cin.tie(nullptr)->sync_with_stdio(false);
    int n;
    cin >> n;
    for(int i=1;i<=n;i++){
        int x,y;
        cin >> x >> y;
        a[i]={x,y};
        m1[y-x]=1;
        m2[y+x]=1;
    }
    int cnt=1;
    for(auto x:m1){
        m1[x.first]=cnt++;
    }
    cnt=1;
    for(auto x:m2){
        m2[x.first]=cnt++;
    }
    for(int i=1;i<=n;i++){
        g[m1[a[i].second-a[i].first]].push_back(a[i]);
        g2[m2[a[i].second+a[i].first]].push_back(a[i]);
    }
    int mx=0;
    for(auto x:m1){
        sort(all(g[x.second]));
        mx=max(mx,g[x.second][g[x.second].size()-1].first-g[x.second][0].first);
    }
    for(auto x:m2){
        sort(all(g2[x.second]));
        mx=max(mx,g2[x.second][g2[x.second].size()-1].first-g2[x.second][0].first);
    }
    cout << mx << "\n";
    return 0;
}