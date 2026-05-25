#include <bits/stdc++.h>
#define all(a) a.begin(),a.end()
#define pii pair<int,int>

using namespace std;
using ll = long long;

const int N=1e5+10;

int main(){
    cin.tie(nullptr)->sync_with_stdio(false);
    int a,b,d,r,ans=0;
    cin >> a >> b >> d >> r;
    for(int x=a;x<=b;x++){
        if(x%d==r) ans++;
    }
    cout << ans;
    return 0;
}
