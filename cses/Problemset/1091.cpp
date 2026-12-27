// Problem: Task
// Platform: cses
// Language: unknown
// Verdict: ACCEPTED
// URL: https://cses.fi/problemset/result/19715598/
// Solved on: 2026-12-27T17:30:58.552Z

#include <bits/stdc++.h>
using namespace std;
using ll=long long;
void solve(vector<ll>& cu,vector<ll>& t){
    for(auto x:cu){
        auto k=lower_bound(t.begin(),t.end(),x);
        
        if(*k==x){
            cout<<*k<<'\n';
            *k=-1;
        }
        else if((*k!=x)&& (k!=t.begin()) && ((*k)>0)){
            k--;
            cout<<*k<<'\n';
        *k=-1;
        }
        else{
            cout<<-1<<'\n';
        }
        
    }
}
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    ll n;
    cin>>n;
    ll m;
    cin>>m;
    vector<ll> ticket(n);
    for(ll i=0;i<n;i++){
        cin>>ticket[i];
    }
    vector<ll> customer(m);
    for(ll i=0;i<m;i++){
        cin>>customer[i];
    }
    sort(ticket.begin(),ticket.end());
    solve(customer,ticket);
    return 0;
}