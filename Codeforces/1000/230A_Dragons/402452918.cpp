// Codeforces: https://codeforces.com/contest/230/A
// Problem: Dragons
// Submission: https://codeforces.com/contest/230/submission/402452918
// Language: C++23 (GCC 14-64, msys2)
// Submitted: 2026-12-16T11:57:02.000Z
// Rating: 1000
#include <bits/stdc++.h>
using namespace std;
int main(){
    bool r=false;
    long long int s;
    cin>>s;
    long long int n;
    cin>>n;
    vector<int> dragon(n);
    vector<int> bonus(n);
    vector<pair<int,int>> mp;
    for(int i=0;i<n;i++){
        cin>>dragon[i];
        cin>>bonus[i];
    }
    for(int i=0;i<n;i++){
        mp.push_back({dragon[i],bonus[i]});
    }
    sort(mp.begin(),mp.end());
    for(auto [k,v] :mp){
        if(s>k){
            s+=v;
            r=true;
        }
        else{
            cout<<"NO";
            r=false;
            break;
        }
    }
    if(r){
        cout<<"YES";
    }
    return 0;
}
