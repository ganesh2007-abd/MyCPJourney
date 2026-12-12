#include <bits/stdc++.h>
using namespace std;

int main(){
    string s,t;
    cin >> s >> t;
    int n = s.size();
    int i=0;
    while(i<n){
        char c1 = tolower(s[i]);
        char c2 = tolower(t[i]);
        if(c1 < c2){
            cout << -1 << '\n';
            return 0;
        }
        else if(c1 > c2){
            cout << 1 << '\n';
            return 0;
        }
        i++;
    }
    cout << 0 << '\n';
}