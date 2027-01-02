// Problem: Task
// Platform: cses
// Language: unknown
// Verdict: ACCEPTED
// URL: https://cses.fi/problemset/result/19758981/
// Solved on: 2027-01-02T14:17:33.996Z

#include <bits/stdc++.h>
using namespace std;
using  ll=long long;
void solve(vector<pair<ll,ll>>& v,ll y){
    if((v.size())==0){
        cout<<"IMPOSSIBLE";
        return;
    }
    ll i=0;
    ll j=(v.size()-1);
    while(i!=j){
        if((v[i].first+v[j].first)==y){
            cout<<v[i].second+1<<" "<<v[j].second+1;
            break;
        }
        else if((v[i].first+v[j].first)>y){
            j--;
        }
        else{
            i++;
        }
    }
    if((i==j)){
        cout<<"IMPOSSIBLE";
    }
}
int main() {
	ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    ll n;
    ll x;
    cin>>n>>x;
    vector<pair<ll,ll>> val(n);
    vector<pair<ll,ll>> val_1;
    for(ll i=0;i<n;i++){
        cin>>val[i].first;
        val[i].second=i;
    }
    sort(val.begin(),val.end());
    for(auto i:val){
        if(i.first<x){
            val_1.push_back(i);
        }
        if(i.first>=x){
            break;
        }
    }
    
    
    solve(val_1,x);
    
 
return 0;
}