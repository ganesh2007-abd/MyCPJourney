#include <bits/stdc++.h>
using namespace std;

vector<long long> sortedsubsetsums(vector<long long> arr){
    long long n = arr.size();
    vector<long long> ans;
    for(long long mask = 0;mask<(1<<n);mask++){
        long long sum = 0;
        for(long long i=0;i<n;i++){
            if(mask & (1<<i)){
                sum += arr[i];
            }
        }
        ans.push_back(sum);
    }
    sort(ans.begin(),ans.end());
    return ans;
}

int main(){
    long long n,t;
    cin >> n >> t;
    long long arr[n];
    vector<vector<long long>> parts(2); 
    for(int i=0;i<n;i++){
        cin >> arr[i];
        parts[i%2].push_back(arr[i]);
    }
    vector<long long> a = sortedsubsetsums(parts[0]);
    vector<long long> b = sortedsubsetsums(parts[1]);
    long long best = 0;
    for(auto v : b){
        auto it = upper_bound(a.begin(),a.end(),t-v);
        if(it != a.begin()){
            it--;
            best = max(best,*it+v);
        }
    }
    cout << best << endl;


}