#include <bits/stdc++.h>
using namespace std;

string findabb(string s){
    int n = s.size();
    return s[0] + to_string(n - 2) + s[n-1];
}

int main(){
    int n;
    cin >> n;
    while(n--){
        string s;
        cin >> s;
        int m = s.size();
        if(m > 10){
            cout << findabb(s) << endl;
        }
        else{
            cout << s << endl;
        }
    }
}