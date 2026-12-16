// Codeforces: https://codeforces.com/contest/1/A
// Problem: Theatre Square
// Submission: https://codeforces.com/contest/1/submission/402229824
// Language: C++23 (GCC 14-64, msys2)
// Submitted: 2026-12-15T05:26:53.000Z
// Rating: 1000
#include <bits/stdc++.h>
using namespace std;
int main(){
    long long int n;
    long long int m;
    long long int a;
    long long int ln;
    long long int lm;
    cin>>n;
    cin>>m;
    cin>>a;
    if(a>=n){
        ln=1;
    }
    else if(n%a==0){
        ln=(n/a);
    }
    else{
        ln=(n/a +1);
    }
    if(a>=m){
        lm=1;
    }
    else if(m%a==0){
        lm=(m/a);
    }
    else{
        lm=(m/a +1);
    }
    cout<< (ln)*(lm);
    return 0;
}
