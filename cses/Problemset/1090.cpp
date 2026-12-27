// Problem: Task
// Platform: cses
// Language: unknown
// Verdict: ACCEPTED
// URL: https://cses.fi/problemset/result/19715091/
// Solved on: 2026-12-27T16:22:51.107Z

#include <bits/stdc++.h>
using namespace std;
using ll=long long;
void solve(vector<ll>& w,ll k){
    ll sum1=0;
    ll sum2=0;
    ll i=0;
    ll j=w.size()-1;
    while(j>i){
        if((w[i]+w[j])<=k){
            sum2++;
            i++;
            j--;
        }
        else{
            j--;
            sum1++;
        }
        
    }
    cout<<((i!=j)?(sum1+sum2):(sum1+sum2+1));
}
int main(){
    ll n;
    ll x;
    cin>>n>>x;
    vector<ll> a(n);
    for(ll i=0;i<n;i++){
        cin>>a[i];
    }
    sort(a.begin(),a.end());
    solve(a,x);
    return 0;
}