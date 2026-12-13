#include <bits/stdc++.h>
using namespace std;

void solve(){
    int n;
    cin >> n;
    vector<int> arr(n);
    for(int i=0;i<n;i++){
        cin >> arr[i];
    }
    int i=0;
    long long sum = 0;
    int mx = arr[0];
    while(i < n-1){
        if(1LL*arr[i]*arr[i+1] < 0){
            sum += mx;
            mx = arr[i+1];
        }
        else{
            mx = max(mx,arr[i+1]);
        }
        i++;
    }
    cout<< sum+mx << endl;
}

int main(){
    int t;
    cin >> t;
    while(t--){
        solve();
    }
}