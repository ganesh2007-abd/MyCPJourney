#include <bits/stdc++.h>
using namespace std;

int main(){
    int n,k;
    cin >> n >> k;
    int temp = n;
    vector<int> factors;
    int cnt = 0;
    long long runningprod = 1;
    for(int i=2;i*i<=n && cnt < k-1;i++){
        while(n%i == 0 && cnt < k-1){
            runningprod *= i;
            cnt++;
            factors.push_back(i);
            n/=i;

            
            if(cnt == k-1) break;
        }
    }
    if(cnt != k-1 || n <= 1){
        cout << -1 << endl;
        return 0;
    }
    for(auto f : factors){
        cout << f << ' ';
    }
    cout << temp/runningprod << endl;
}