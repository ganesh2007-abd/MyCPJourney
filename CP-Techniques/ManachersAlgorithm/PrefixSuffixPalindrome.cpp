//link -- https://codeforces.com/contest/1326/problem/D2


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

void solve(){
    string s;
    cin >> s;
    int n = s.size();
    int i=0;
    int j=n-1;
    while(i<=j && s[i]==s[j]){
        i++;
        j--;
    }
    if(i>j){
        cout << s << endl;
        return;
    }
    string a = s.substr(0,i);
    string b = s.substr(j+1);
    string t = s.substr(i,j-i+1);
    manacher m;
    m.build(t);
    int len = t.size();
    int prefmaxlen = 0;
    for(int r=0;r<len;r++){
        if(m.checkpalindrome(0,r)){
            if(r-0+1 > prefmaxlen){
                prefmaxlen = r-0+1;
            }
        }
    }
    string pref = t.substr(0,prefmaxlen);
    int sufmaxlen = 0;
    int l;
    for(l=len-1;l>=0;l--){
        if(m.checkpalindrome(l,len-1)){
            if(len-l > sufmaxlen){
                sufmaxlen = len-l;
            }
        }
    }
    string suff = t.substr(len-sufmaxlen,sufmaxlen);
    string midstring = (prefmaxlen > sufmaxlen) ? pref : suff;
    cout << a + midstring + b << endl;

}

int main(){
    int t;
    cin >> t;
    while(t--){
        solve();
    }
}