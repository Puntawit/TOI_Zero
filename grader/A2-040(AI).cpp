#include <bits/stdc++.h>
#define all(a) a.begin(),a.end()
#define pii pair<int,int>

using namespace std;
using ll = long long;

const int N=105;
int a[N][N],b[N][N];

int main(){
    cin.tie(nullptr)->sync_with_stdio(false);
    int n;
    cin >> n;
    for(int i=0;i<n;i++) for(int j=0;j<n;j++) cin >> a[i][j];
    for(int i=0;i<n;i++) for(int j=0;j<n;j++) cin >> b[i][j];
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            cout << a[i][j]+b[i][j];
            if(j+1<n) cout << " ";
        }
        if(i+1<n) cout << "\n";
    }
    return 0;
}
