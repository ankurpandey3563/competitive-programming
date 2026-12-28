// Problem: Task
// Platform: cses
// Language: unknown
// Verdict: ACCEPTED
// URL: https://cses.fi/problemset/result/19723940/
// Solved on: 2026-12-28T16:53:38.025Z

#include <bits/stdc++.h>
using namespace std;
using ll=long long;

void solve(vector<pair<ll,int>>& w){
    ll m_cu=0;
    ll cu=0;
    for(ll i=0;i<w.size();i++){
        if(w[i].second==1){
            cu++;
        }
        else{
            cu--;
        }
        m_cu=max(m_cu,cu);
    }
    cout<<m_cu;
}
int main() {
	ios::sync_with_stdio(false);
    cin.tie(nullptr);
    ll n;
    cin>>n;
    vector<pair<ll,int>> w(2*n);
    
    for(ll i=0;i<((2*n)-1);){
        cin>>w[i].first>>w[i+1].first;
        w[i].second=1;
        w[i+1].second=-1;
        i=i+2;
    }
    sort(w.begin(),w.end());
    solve(w);
    return 0;

}