#include <bits/stdc++.h>
#define all(a) a.begin(),a.end()
#define pii pair<int,int>

using namespace std;
using ll = long long;

const int N=1e5+10;

int main(){
    cin.tie(nullptr)->sync_with_stdio(false);
    int n,last,cnt=0,ch=1;
    cin >> n >> last;
    for(int i=2;i<=n;i++){
        int x;
        cin >> x;
        if(x<last && ch){
            ch=0;
            cnt++;
        }
        if(x>last) ch=1;
        last=x;
    }
    cout << cnt+ch << "\n";
    return 0;
}