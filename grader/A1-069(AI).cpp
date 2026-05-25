#include <bits/stdc++.h>
#define all(a) a.begin(),a.end()
#define pii pair<int,int>

using namespace std;
using ll = long long;

const int N=1e5+10;

int main(){
    cin.tie(nullptr)->sync_with_stdio(false);
    int n,m;
    cin >> n >> m;
    int adult=(n+1)/2;
    for(int i=1;i<=n;i++){
        for(int j=1;j<=m;j++){
            cout << (i<=adult?'A':'K');
            if(j<m) cout << " ";
        }
        if(i<n) cout << "\n";
    }
    return 0;
}
