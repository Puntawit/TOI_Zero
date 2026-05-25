#include <bits/stdc++.h>
#define all(a) a.begin(),a.end()
#define pii pair<int,int>

using namespace std;
using ll = long long;

const int N=1e5+10;

int main(){
    cin.tie(nullptr)->sync_with_stdio(false);
    int a;
    char b;
    cin >> a >> b;
    int c=a/10+((a%10)*10);
    cout << a << " " << b << " " << c << " = ";
    if(b=='+') cout << a+c;
    if(b=='-') cout << a-c;
    if(b=='*') cout << a*c;
    if(b=='/') cout << a/c;
    return 0;
}