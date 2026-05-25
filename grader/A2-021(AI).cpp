#include <bits/stdc++.h>
#define all(a) a.begin(),a.end()
#define pii pair<int,int>

using namespace std;
using ll = long long;

const int N=305;
ll a1[N],a2[N],b1[N],b2[N];
int n,k;

int countPair(vector<ll> l,vector<ll> r,ll lim){
    sort(all(l));
    sort(all(r));
    int i=0,j=(int)r.size()-1,cnt=0;
    while(i<(int)l.size() && j>=0){
        if(l[i]+r[j]<=lim){
            cnt++;
            i++;
            j--;
        }
        else j--;
    }
    return cnt;
}

bool ok(ll lim){
    vector<ll> l1,l2,r1,r2;
    for(int i=1;i<=n;i++){
        l1.push_back(a1[i]);
        l2.push_back(a2[i]);
        r1.push_back(b1[i]);
        r2.push_back(b2[i]);
    }
    return countPair(l1,r1,lim)+countPair(l2,r2,lim)>=k;
}

int main(){
    cin.tie(nullptr)->sync_with_stdio(false);
    cin >> n >> k;
    for(int i=1;i<=n;i++) cin >> a1[i];
    for(int i=1;i<=n;i++) cin >> a2[i];
    for(int i=1;i<=n;i++) cin >> b1[i];
    for(int i=1;i<=n;i++) cin >> b2[i];
    ll l=0,r=2000000,ans=r;
    while(l<=r){
        ll mid=(l+r)/2;
        if(ok(mid)){
            ans=mid;
            r=mid-1;
        }
        else l=mid+1;
    }
    cout << ans;
    return 0;
}
