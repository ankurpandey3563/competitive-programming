// Codeforces: https://codeforces.com/contest/43/A
// Problem: Football
// Submission: https://codeforces.com/contest/43/submission/402808812
// Language: C++23 (GCC 14-64, msys2)
// Submitted: 2026-12-19T11:52:20.000Z
// Rating: 1000
#include <bits/stdc++.h>
using namespace std;
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    int sum=1;
    int n;
    cin>>n;
    vector<string> win(n);
    string notwin;
    for(int i=0;i<n;i++){
        cin>>win[i];
    }
    for(int i=1;i<n;i++){
        if(win[i]==win[0]){
            sum++;
        }
        else{
            notwin=win[i];
        }
        
    }
    if(sum>(n-sum)){
        cout<<win[0];
    }
    else{
        cout<<notwin;
    }
    return 0;
}
