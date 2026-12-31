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
} m;


int main(){
    string s;
    cin >> s;
    m.build(s);
    int maxlen = 0;
    int center = 0;
    for(int i=0;i<m.p.size();i++){
        if(m.p[i]-1 > maxlen){
            maxlen = m.p[i]-1;
            center = i;
        }
    }
    int start = (center - maxlen)/2;
    cout << s.substr(start,maxlen) << endl;
}