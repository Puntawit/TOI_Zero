#include <bits/stdc++.h>
#define all(a) a.begin(),a.end()
#define pii pair<int,int>

using namespace std;
using ll = long long;

const int N=1e5+10;

int main(){
    cin.tie(nullptr)->sync_with_stdio(false);
    ll n,s,minWalk=0,maxWalk=0;
    cin >> n >> s;
    for(int i=0;i<n;i++){
        ll h;
        cin >> h;
        vector<ll> v;
        if(h%3==0) v.push_back(10*(h/3));
        if(h%4==0) v.push_back(10*(h/4));
        minWalk+=*min_element(all(v));
        maxWalk+=*max_element(all(v));
    }
    cout << s-maxWalk << " " << s-minWalk;
    return 0;
}
