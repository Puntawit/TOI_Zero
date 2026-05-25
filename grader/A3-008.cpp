#include <bits/stdc++.h>
#define all(a) a.begin(),a.end()
#define pii pair<int,int>

using namespace std;
using ll = long long;

const int N=1e5+10;
deque<int> dq;
map<int,int> mp;

int main(){
    cin.tie(nullptr)->sync_with_stdio(false);
    ll n,k,ans=0;
    cin >> n >> k;
    if(k==1){
        cout << n*(n+1)/2;
        return 0;
    }
    for(int i=1;i<=n;i++){
        int x;
        cin >> x;
        dq.push_back(x);
        mp[x]++;
        while(mp.size()>=k){
            ans+=n-i+1;
            mp[dq.front()]--;
            if(mp[dq.front()]==0) mp.erase(dq.front());
            dq.pop_front();
        } 
    }
    cout << ans << "\n";
    return 0;
}