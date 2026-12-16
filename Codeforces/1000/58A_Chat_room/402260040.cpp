// Codeforces: https://codeforces.com/contest/58/A
// Problem: Chat room
// Submission: https://codeforces.com/contest/58/submission/402260040
// Language: C++23 (GCC 14-64, msys2)
// Submitted: 2026-12-15T10:13:33.000Z
// Rating: 1000
#include <bits/stdc++.h>
using namespace std;
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    string tar="hello";
    int sum=0;
    int track=0;
    bool s=false;
    string str;
    cin>>str;
    for(int i=0;i<tar.size();i++){
        for(int j=(track);j<str.size();j++){
            if(tar[i]==str[j]){
                track=j+1;
                s=true;
                sum++;
                break;
            }
            else{
                s=false;
            }
        }
        
    }
    if(s && (sum==5)){
        cout<<"YES";
    }
    else{
        cout<<"NO";
    }
    return 0;
}
