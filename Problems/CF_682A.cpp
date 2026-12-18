#include <bits/stdc++.h>
using namespace std;

int main(){
    int n,m;
    cin >> n >> m;
    vector<int> arr1(5,0);
    vector<int> arr2(5,0);

    for(int i=1;i<=n;i++){
        arr1[i%5]++;
    }
    for(int i=1;i<=m;i++){
        arr2[i%5]++;
    }
    long long ans = 0;
    long long a = 1LL*arr1[0]*arr2[0];
    long long b = 1LL*arr1[1]*arr2[4];
    long long c = 1LL*arr1[2]*arr2[3];
    long long d = 1LL*arr1[3]*arr2[2];
    long long e = 1LL*arr1[4]*arr2[1];
    ans = a+b+c+d+e;
    cout << ans << endl;
}