#include <bits/stdc++.h>
#define all(a) a.begin(),a.end()
#define pii pair<int,int>

using namespace std;
using ll = long long;

const int N=1e5+10;

int main(){
    cin.tie(nullptr)->sync_with_stdio(false);
    int a,b;
    cin >> a >> b;
    cout << a+b << "\n";
    if(a+b>=50) cout << "pass";
    else cout << "fail";
    return 0;
}