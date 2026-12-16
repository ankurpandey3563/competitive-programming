// Codeforces: https://codeforces.com/contest/479/A
// Problem: Expression
// Submission: https://codeforces.com/contest/479/submission/402438877
// Language: C++23 (GCC 14-64, msys2)
// Submitted: 2026-12-16T09:48:56.000Z
// Rating: 1000
#include <bits/stdc++.h>
using namespace std;
int main(){
    int a;
    int b;
    int c;
    int m;
    cin>>a;
    cin>>b;
    cin>>c;
    m=max({a*b*c,a*b +c,a+ b*c,(a+b)*c,a*(b+c),a+b+c});
    cout<<m;
    return 0;
}
