#include <bits/stdc++.h>
#define all(a) a.begin(),a.end()
#define pii pair<int,int>

using namespace std;
using ll = long long;

const int N=1e5+10;

int main(){
    cin.tie(nullptr)->sync_with_stdio(false);
    string a;
    cin >> a;
    if(a[2]=='1' && a[3]=='6') cout << "yes";
    else cout << "no";
    return 0;
}