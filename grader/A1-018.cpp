#include <bits/stdc++.h>
#define all(a) a.begin(),a.end()
#define pii pair<int,int>

using namespace std;
using ll = long long;

const int N=1e5+10;

int main(){
    cin.tie(nullptr)->sync_with_stdio(false);
    int a;
    cin >> a;
    if(a>9 || a==0){
        cout << "Error : Out of range";
        return 0;
    }
    if(a<1){
        cout << "Error : Please input positive number";
        return 0;
    }
    if(a==1) cout << "I";
    if(a==2) cout << "II";
    if(a==3) cout << "III";
    if(a==4) cout << "IV";
    if(a==5) cout << "V";
    if(a==6) cout << "VI";
    if(a==7) cout << "VII";
    if(a==8) cout << "VIII";
    if(a==9) cout << "IX";
    return 0;
}