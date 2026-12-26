// Problem: Task
// Platform: cses
// Language: unknown
// Verdict: ACCEPTED
// URL: https://cses.fi/problemset/result/19704805/
// Solved on: 2026-12-26T10:25:53.319Z

#include <bits/stdc++.h>
using namespace std;
using ll=long long;
void solve(ll k,vector<ll>& s){
    ll sum=0;
    for(ll  i=1;i<k;i++){
        if(s[i]>s[i-1]){
            sum++;
        }
    }
    cout<<sum+1;
}
int main() {
	ll  n;
	cin>>n;
	vector<ll> a(n);
	for(ll  i=0;i<n;i++){
	    cin>>a[i];
	}
	sort(a.begin(),a.end());
	solve(n,a);
	return 0;

}
