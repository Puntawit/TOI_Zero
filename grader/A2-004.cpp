#include <bits/stdc++.h>
#define all(a) a.begin(),a.end()
#define pii pair<int,int>

using namespace std;
using ll = long long;

const int N=1e5+10;
map<int,int> mp;

int main(){
    cin.tie(nullptr)->sync_with_stdio(false);
    int n,mx=0;
    cin >> n;
    for(int i=1;i<=n;i++){
        int x;
        cin >> x;
        mp[x]++;
        mx=max(mx,mp[x]);
    }
    cout << mx << "\n";
    return 0;
}