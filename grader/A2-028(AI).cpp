#include <bits/stdc++.h>
#define all(a) a.begin(),a.end()
#define pii pair<int,int>

using namespace std;
using ll = long long;

const int N=1e5+10;

int main(){
    cin.tie(nullptr)->sync_with_stdio(false);
    int n,cnt=0;
    string a,b;
    cin >> n >> a >> b;
    for(int i=0;i<n;i++){
        if((a[i]-'0')+(b[i]-'0')!=9) cnt++;
    }
    if(cnt==0) cout << "YES";
    else cout << "NO " << cnt;
    return 0;
}
