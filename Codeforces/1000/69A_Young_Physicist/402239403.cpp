// Codeforces: https://codeforces.com/contest/69/A
// Problem: Young Physicist
// Submission: https://codeforces.com/contest/69/submission/402239403
// Language: C++23 (GCC 14-64, msys2)
// Submitted: 2026-12-15T06:59:18.000Z
// Rating: 1000
#include <bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin>>n;
    int x;
    int y;
    int z;
    int sumx=0;
    int sumy=0;
    int sumz=0;
    for(int i=1;i<=n;i++){
        cin>>x;
        sumx+=x;
        cin>>y;
        sumy+=y;
        cin>>z;
        sumz+=z;
    }
    if((sumx==0)&&(sumy==0)&&(sumz==0)){
        cout<<"YES";
    }
    else{
        cout<<"NO";
    }
    return 0;
}
