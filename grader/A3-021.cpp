#include <bits/stdc++.h>
#define all(a) a.begin(),a.end()
#define pii pair<int,int>

using namespace std;
using ll = long long;

const int N=1e5+10;
priority_queue<int> pq;
ll a[N];

int main(){
    cin.tie(nullptr)->sync_with_stdio(false);
    ll n,k;
    cin >> n >> k;
    for(int i=1;i<=n;i++){
        cin >> a[i];
    }
    sort(a+1,a+n+1);
    int ans=1;
    for(int i=2;i<=n;i++){
        if(ll((a[1]*k)/a[i])+1>=k && a[1]*(k)!=a[i]*(k-1)){
            ans++;
        }
    }
    cout << ans;
    return 0;
}