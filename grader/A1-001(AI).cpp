#include <bits/stdc++.h>
#define all(a) a.begin(),a.end()
#define pii pair<int,int>

using namespace std;
using ll = long long;

const int N=1e5+10;

int main(){
    cin.tie(nullptr)->sync_with_stdio(false);
    string name,surname;
    cin >> name >> surname;
    cout << "Hello " << name << " " << surname << "\n";
    cout << name.substr(0,2) << surname.substr(0,2);
    return 0;
}
