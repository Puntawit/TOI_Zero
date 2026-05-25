#include <bits/stdc++.h>
#define all(a) a.begin(),a.end()
#define pii pair<int,int>

using namespace std;
using ll = long long;

const int N=1e5+10;
vector<pair<int,int>> block;

void printResult(int i){
    if(i<0) return;
    cout << i+1 << (block[i+1].first==block[i].second?'P':'X') << "\n";
    printResult(i-1);
}

int main(){
    cin.tie(nullptr)->sync_with_stdio(false);
    int pre,hash;
    while(cin >> pre >> hash){
        block.push_back({pre,hash});
        if(hash==0) break;
    }
    if(block.size()==1){
        cout << "1X";
        return 0;
    }
    printResult((int)block.size()-2);
    return 0;
}
