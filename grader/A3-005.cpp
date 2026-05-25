#include <bits/stdc++.h>
#define all(a) a.begin(),a.end()
#define pii pair<int,int>

using namespace std;
using ll = long long;

const int N=1e6+10;
int pos[N];

int main(){
    cin.tie(nullptr)->sync_with_stdio(false);
    int n,m;
    cin >> n >> m;
    for(int i=1;i<=m;i++){
        int x,y;
        cin >> x >> y;
        pos[x]++;
        pos[y+1]--;
    }
    int mx=0;
    for(int i=1;i<=1000000;i++){
        pos[i]+=pos[i-1];
        mx=max(mx,pos[i]);
    }
    cout << mx << '\n';
    return 0;
}