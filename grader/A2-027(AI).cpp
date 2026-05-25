#include <bits/stdc++.h>
#define all(a) a.begin(),a.end()
#define pii pair<int,int>

using namespace std;
using ll = long long;

const int N=1e5+10;

int main(){
    cin.tie(nullptr)->sync_with_stdio(false);
    int n,mx=-1,cnt=0;
    cin >> n;
    for(int i=0;i<n;i++){
        int x;
        cin >> x;
        if(x>mx){
            mx=x;
            cnt=1;
        }
        else if(x==mx) cnt++;
    }
    cout << mx << " " << cnt;
    return 0;
}
