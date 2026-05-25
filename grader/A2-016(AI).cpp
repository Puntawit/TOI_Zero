#include <bits/stdc++.h>
#define all(a) a.begin(),a.end()
#define pii pair<int,int>

using namespace std;
using ll = long long;

const int N=1e5+10;

int main(){
    cin.tie(nullptr)->sync_with_stdio(false);
    char ac,bc;
    string a,b;
    cin >> ac >> a >> bc >> b;
    bool samec=ac==bc;
    bool samen=a==b;
    bool last2=a.substr(3)==b.substr(3);
    bool last3=a.substr(2)==b.substr(2);
    int ans=0;
    if(samec && samen) ans=max(ans,1000000);
    if(!samec && samen) ans=max(ans,100000);
    if(samec && last2) ans=max(ans,1000);
    if(samec && last3) ans=max(ans,2000);
    if(!samec && last2) ans=max(ans,100);
    if(!samec && last3) ans=max(ans,200);
    if(samec && !samen) ans=max(ans,20);
    cout << ans;
    return 0;
}
