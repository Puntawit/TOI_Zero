#include <bits/stdc++.h>
#define all(a) a.begin(),a.end()
#define pii pair<int,int>

using namespace std;
using ll = long long;

const int N=1e5+10;

int main(){
    cin.tie(nullptr)->sync_with_stdio(false);
    string a,b;
    int ch1=0,ch2=0;
    cin >> a >> b;
    if(a=="H") ch1=1;
    if(b=="4567") ch2=1;
    if(ch1 && ch2) cout << "safe unlocked";
    if(!ch1 && ch2) cout << "safe locked - change char";
    if(ch1 && !ch2) cout << "safe locked - change digit";
    if(!ch1 && !ch2) cout << "safe locked";
    return 0;
}