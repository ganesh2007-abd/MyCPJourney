#include <bits/stdc++.h>
using namespace std;


int main(){
    string s;
    cin >> s;
    unordered_set<char> vowels = {'a','e','i','o','u','y'};
    string ans = "";
    for(auto ch : s){
        ch = tolower(ch);
        if(vowels.count(ch)){
            continue;
        }
        else if(!vowels.count(ch)){
            ans += '.';
            ans += ch;
        }
    }
    cout << ans << endl;
}