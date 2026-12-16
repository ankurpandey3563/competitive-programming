// Codeforces: https://codeforces.com/contest/122/A
// Problem: Lucky Division
// Submission: https://codeforces.com/contest/122/submission/402278659
// Language: C++23 (GCC 14-64, msys2)
// Submitted: 2026-12-15T11:04:25.000Z
// Rating: 1000
#include <bits/stdc++.h>
using namespace std;
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    vector<int> v={4,7,47,74,447,474,477,747,774,444,777};
    int n;
    cin>>n;
    bool s=false;
    for(int i=0;i<v.size();i++){
        if(n%v[i]==0){
            cout<<"YES";
            s=true;
            break;
        }
    }
    if(!s){
        cout<<"NO";
    }
    return 0;
}
