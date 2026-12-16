// Codeforces: https://codeforces.com/contest/339/B
// Problem: Xenia and Ringroad
// Submission: https://codeforces.com/contest/339/submission/402476061
// Language: C++23 (GCC 14-64, msys2)
// Submitted: 2026-12-16T14:25:40.000Z
// Rating: 1000
#include <bits/stdc++.h>
using namespace std;
void work(long long int k,long long int l){
    vector<long long int> a(l);
    for(long long int i=0;i<l;i++){
        cin>>a[i];
    }
    long long int sum=a[0]-1;
    for(long long int i=1;i<l;i++){
        if((a[i]-a[i-1])<0){
            sum+=(k+a[i]-a[i-1]);
        }
        else{
            sum+=(a[i]-a[i-1]);
        }
    }
    cout<<sum;
}
int main(){
    long long int n;
    cin>>n;
    long long m;
    cin>>m;
    work(n,m);
    return 0;
}
