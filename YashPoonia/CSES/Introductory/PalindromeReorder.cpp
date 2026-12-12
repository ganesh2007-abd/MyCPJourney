#include <bits/stdc++.h>
using namespace std;

int main(){
    string s;
    cin >> s;
    int n = s.size();
    unordered_map<char,int> mpp;
    for(auto ch : s){
        mpp[ch]++;
    }
    int odds = 0;
    for(auto p : mpp){
        int cnt = p.second;
        if(cnt % 2 == 1) odds++;
        if(odds > 1) {
            cout << "NO SOLUTION" << endl;
            return 0;
        }
    }
    string res(n,' ');
    int i = 0;
    int j = n-1;
    for(auto p : mpp){
        int cnt = p.second;
        char ch = p.first;
        while(cnt >= 2){
            res[i] = ch;
            res[j] = ch;
            cnt -= 2;
            i++;
            j--;
        }
        if(cnt == 1){
            res[n/2] = ch;
        }
    }
    cout << res << endl;

}