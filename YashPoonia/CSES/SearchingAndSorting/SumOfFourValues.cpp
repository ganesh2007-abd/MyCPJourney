#include <bits/stdc++.h>
using namespace std;

int main(){
    int n,x;
    cin >> n >> x;
    int arr[n];
    for(int i=0;i<n;i++){
        cin >> arr[i];
    }
    map<int,pair<int,int>> mpp; 
    for(int c=0;c<n;c++){
        for(int d = c+1;d<n;d++){
            mpp[arr[c]+arr[d]] = {c,d};
        }
    }
    for(int b=0;b<n;b++){
        for(int a=0;a<min(n,b);a++){
            if(mpp.find(x-arr[a]-arr[b]) != mpp.end() && mpp[x-arr[a]-arr[b]].first > b){
                cout << a+1 << " " << b+1 << " " << mpp[x-arr[a]-arr[b]].first+1 << " " << mpp[x-arr[a]-arr[b]].second+1;
                return 0;
            }
        }
    }
    cout<<"IMPOSSIBLE"<<endl;
}