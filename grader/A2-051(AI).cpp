#include <bits/stdc++.h>
#define all(a) a.begin(),a.end()
#define pii pair<int,int>

using namespace std;
using ll = long long;

const int N=1e5+10;

int main(){
    cin.tie(nullptr)->sync_with_stdio(false);
    int n,m,total=0;
    cin >> n >> m;
    if(n<1 || n>10 || m<1 || m>20){
        cout << "Data Incorrect";
        return 0;
    }
    cout << fixed << setprecision(2);
    for(int i=1;i<=n;i++){
        int sum=0,mx=0;
        for(int j=1;j<=m;j++){
            int x;
            cin >> x;
            sum+=x;
            mx=max(mx,x);
        }
        total+=sum;
        cout << "Team " << i << ": Average = " << (double)sum/m << ", Max = " << mx << "\n";
    }
    cout << "Total Score of All Teams = " << total;
    return 0;
}
