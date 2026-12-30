// Problem: Task
// Platform: cses
// Language: unknown
// Verdict: ACCEPTED
// URL: https://cses.fi/problemset/result/19738107/
// Solved on: 2026-12-30T13:07:11.336Z

#include <bits/stdc++.h>
using namespace std;
using  ll=long long;
void solve(vector<ll>& v,ll y){
    ll i=0;
    ll j=(v.size()-1);
    while(i!=j){
        if((v[i]+v[j])==y){
            cout<<v[i]<<" "<<v[j];
            break;
        }
        else if((v[i]+v[j])>y){
            j--;
        }
        else{
            i++;
        }
    }
    if(i==j){
        cout<<"IMPOSSIBLE";
    }
}
int main() {
	ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    ll n;
    ll x;
    cin>>n>>x;
    vector<ll> val(n);
    vector<ll> val_1;
    for(ll i=0;i<n;i++){
        cin>>val[i];
    }
    sort(val.begin(),val.end());
    for(auto i:val){
        if(i<x){
            val_1.push_back(i);
        }
        if(i>=x){
            break;
        }
    }
    solve(val_1,x);

return 0;
}
