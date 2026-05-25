#include <bits/stdc++.h>
#define all(a) a.begin(),a.end()
#define pii pair<int,int>

using namespace std;
using ll = long long;

const int N=1e5+10;

int main(){
    cin.tie(nullptr)->sync_with_stdio(false);
    ll l,n;
    cin >> l >> n;
    ll lo=1,hi=100000,ans=hi;
    while(lo<=hi){
        ll mid=(lo+hi)/2;
        if(l*l*mid*(mid+1)/2>=n){
            ans=mid;
            hi=mid-1;
        }
        else lo=mid+1;
    }
    cout << ans;
    return 0;
}
