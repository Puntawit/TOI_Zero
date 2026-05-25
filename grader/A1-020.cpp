#include <bits/stdc++.h>
#define all(a) a.begin(),a.end()
#define pii pair<int,int>

using namespace std;
using ll = long long;

const int N=1e5+10;

int main(){
    cin.tie(nullptr)->sync_with_stdio(false);
    int a,b,c;
    cin >> a >> b >> c;
    if(a<b && b<c) cout << "increasing";
    else if(a>b && b>c) cout << "decreasing";
    else cout << "neither";
    return 0;
}