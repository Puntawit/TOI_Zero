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
    int cnt=1;
    for(int i=1;i<=5;i++){
        if(a[i]!=a[i-1]){
            cout << cnt << a[i-1];
            cnt=1;
            continue;
        }
        cnt++;
    }
    return 0;
}