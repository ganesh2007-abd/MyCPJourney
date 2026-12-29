#include <bits/stdc++.h>
using namespace std;

long long findquadruples(int a,int b,int c,int d){
    long long ans = 0;
    long long total = 0;
    unordered_map<int,int> mpp;

    for(int y=1;y<=c;y++){
        for(int z=y;z<=d;z++){
            mpp[y^z]++;
            total++;
        }
    }

    for(int x=1;x<=b;x++){
        for(int w=1;w<=min(x,a);w++){
            ans += total - mpp[w^x];
        }

        int y = x;

        for(int z=y;z<=d;z++){
            mpp[y^z]--;
            total--;
        }
    }

    return ans;
}

int main(){
    vector<int> arr(4);

    for(int &num : arr) cin >> num;

    sort(arr.begin(),arr.end());

    cout << findquadruples(arr[0],arr[1],arr[2],arr[3]) << endl;
}