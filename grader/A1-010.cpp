#include <bits/stdc++.h>
#define all(a) a.begin(),a.end()
#define pii pair<int,int>

using namespace std;
using ll = long long;

const int N=1e5+10;

int main(){
    cin.tie(nullptr)->sync_with_stdio(false);
    int a;
    char b;
    cin >> a >> b;
    if(a<18 || b=='s' || b=='S') cout << 20;
    else cout << 50;
    return 0;
}