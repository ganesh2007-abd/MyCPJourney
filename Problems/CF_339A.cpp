#include <bits/stdc++.h>
using namespace std;

int main(){
    string s;
    cin >> s;
    stringstream ss(s);
    vector<int> numbers;
    string token;
    while(getline(ss,token,'+')){
        if(!token.empty()){
            numbers.push_back(stoi(token));
        }
    }
    sort(numbers.begin(),numbers.end());
    string ans = "";
    for(auto num : numbers){
        ans += to_string(num);
        ans += '+';
    }
    ans.pop_back();
    cout << ans << endl;

}