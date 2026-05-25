#include <bits/stdc++.h>
#define all(a) a.begin(),a.end()
#define pii pair<int,int>

using namespace std;
using ll = long long;

const int N=1e5+10;

int main(){
    cin.tie(nullptr)->sync_with_stdio(false);
    char pearl,tea;
    int gram,sweet,cc;
    cin >> pearl >> gram;
    cin >> tea >> sweet >> cc;
    int per=0,base=0;
    if(pearl=='H') per=5;
    if(pearl=='O') per=3;
    if(pearl=='J') per=2;
    if(tea=='R'){
        if(sweet==1) base=12;
        if(sweet==2) base=18;
        if(sweet==3) base=25;
    }
    if(tea=='T'){
        if(sweet==1) base=15;
        if(sweet==2) base=20;
        if(sweet==3) base=30;
    }
    if(tea=='M'){
        if(sweet==1) base=10;
        if(sweet==2) base=15;
        if(sweet==3) base=20;
    }
    cout << per*gram+base*cc;
    return 0;
}
