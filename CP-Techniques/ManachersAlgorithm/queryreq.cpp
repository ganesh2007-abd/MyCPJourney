//problm link -- https://codeforces.com/gym/101806/problem/Q
#include <bits/stdc++.h>
using namespace std;
struct manacher{
    vector<int> p;
    void run_manacher(string s){
        int n = s.size();
        p.assign(n,1);
        int l = 1;
        int r = 1;
        for(int i=0;i<n;i++){
            if(i < r){
                p[i] = max(0,min(r-i,p[l+r-i]));
            }
            while(i + p[i] < n && i - p[i] >= 0 && s[i+p[i]] == s[i-p[i]]){
                p[i]++;
            }
            if(i+p[i] > r){
                l = i - p[i];
                r = i + p[i];
            }
        }
    }

    void build(string s){
        string t;
        for(auto v : s){
            t += '#';
            t += v;
        }
        run_manacher(t+"#");
    }

    int getlongest(int cen,bool odd){
        int pos = 2*cen + 1 + (!odd);
        return p[pos]-1;
    }

    bool checkpalindrome(int l,int r){
        if((r-l+1) <= getlongest((l+r)/2,l%2==r%2)){
            return 1;
        }
        else{
            return 0;
        }
    }
};

int main(){
    string s="";
    int q;
    cin >> q;
    for(int i=0;i<q;i++){
        char ch;
        cin >> ch;
        if(ch == '-'){
            s.pop_back();
        }
        else{
            s.push_back(ch);
        }
        manacher m;
        m.build(s);
        int ans = 0;
        for(auto num : m.p){
            ans += num/2;
        }
        cout << ans << ' ';
    }
}