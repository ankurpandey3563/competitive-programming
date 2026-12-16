// Codeforces: https://codeforces.com/contest/58/A
// Problem: Chat room
// Submission: https://codeforces.com/contest/58/submission/402263366
// Language: C++23 (GCC 14-64, msys2)
// Submitted: 2026-12-15T10:39:34.000Z
// Rating: 1000
#include <bits/stdc++.h>
using namespace std;
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    string tar="hello";
    string s;
    cin>>s;
    int j=0;
    for(char c: s){
        if(j<5 && c==tar[j]){
            j++;
        }
    }
    cout<<((j==5)?"YES":"NO");
    return 0;
}
