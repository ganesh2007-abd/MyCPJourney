#include <bits/stdc++.h>
using namespace std;

int main(){
    int n;
    cin >> n;
    long long sum = 0;
    for(int i=0;i<n-1;i++){
        int k;
        cin >> k;
        sum += k;
    }
    long long targetsum = (1LL*n*(n+1)) / 2;
    cout << targetsum - sum << endl;
}