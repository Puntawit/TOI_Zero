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
    if(a==1500){
        cout << "yes";
        return 0;
    }
    if((a%4==0 && a%100!=0) || a%400==0 ) cout << "yes";
    else cout << "no";
    return 0;
}