// Codeforces: https://codeforces.com/contest/118/A
// Problem: String Task
// Submission: https://codeforces.com/contest/118/submission/402234962
// Language: C++23 (GCC 14-64, msys2)
// Submitted: 2026-12-15T06:19:52.000Z
// Rating: 1000
#include <bits/stdc++.h>
using namespace std;
int main(){
    string str;
    cin>>str;
    for(int i=0;i<str.size();i++){
        if((str[i]!='a')&&(str[i]!='e')&&(str[i]!='i')&&(str[i]!='o')&&(str[i]!='u')&&(str[i]!='A')&&(str[i]!='E')&&(str[i]!='I')&&(str[i]!='O')&&(str[i]!='U')&&(str[i]!='y')&&(str[i]!='Y')){
            cout<<'.'<<(char)tolower(str[i]);
        }
    }
    return 0;
}
