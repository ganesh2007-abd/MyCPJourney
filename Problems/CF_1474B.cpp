#include <bits/stdc++.h>
using namespace std;

void solve(){
    int d;
    cin >> d;
    long long a,b;
    for(int i=1+d;;i++){
        int cnt = 0;
        for(int j=2;j*j<=i;j++){
            if(i % j == 0){
                cnt++;
            }
        }
        if(cnt == 0){
            a = i;
            break;
        }
    }
    for(int i=a+d;;i++){
        int cnt = 0;
        for(int j=2;j*j<=i;j++){
            if(i % j == 0){
                cnt++;
            }
        }
        if(cnt == 0){
            b = i;
            break;
        }
    }
    cout << min(a*b,a*a*a) << endl;

}

int main(){
    int t;
    cin >> t;
    while(t--){
        solve();
    }
}