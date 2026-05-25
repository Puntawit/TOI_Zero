#include <bits/stdc++.h>
#define all(a) a.begin(),a.end()
#define pii pair<int,int>

using namespace std;
using ll = long long;

const int N=1e5+10;

int main(){
    cin.tie(nullptr)->sync_with_stdio(false);
    int x;
    cin >> x;
    int c10=x/10; x%=10;
    int c5=x/5; x%=5;
    int c2=x/2; x%=2;
    cout << "10 = " << c10 << "\n";
    cout << "5 = " << c5 << "\n";
    cout << "2 = " << c2 << "\n";
    cout << "1 = " << x;
    return 0;
}
