#include <bits/stdc++.h>
#define all(a) a.begin(),a.end()
#define pii pair<int,int>

using namespace std;
using ll = long long;

const int N=200005;
ll p[N],v[N],suf[N];

int main(){
    cin.tie(nullptr)->sync_with_stdio(false);
    int n,ans=0;
    cin >> n;
    for(int i=1;i<=n;i++) cin >> p[i] >> v[i];
    for(int i=n;i>=1;i--) suf[i]=max(suf[i+1],v[i]);
    for(int i=1;i<n;i++){
        if(suf[i+1]>v[i]) ans++;
    }
    cout << ans;
    return 0;
}
