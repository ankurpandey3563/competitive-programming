// Codeforces: https://codeforces.com/contest/1883/C
// Problem: Raspberries
// Submission: https://codeforces.com/contest/1883/submission/402960052
// Language: C++23 (GCC 14-64, msys2)
// Submitted: 2026-12-20T15:14:38.000Z
// Rating: 1000
#include <bits/stdc++.h>

using namespace std;
void solve(vector < long long int > & v, long long int s) {
    long long int m = 1e18;
    if (s != 4) {
        for (long long int i: v) {
            if (i % s == 0) {
                cout << 0;
                return;
            }
        }
        for (long long int i: v) {

            m = min(m, s - (i % s));

        }
        cout << m;
    }
    else{
        long long track=0;
        long long l=0;
        for(int i:v){
            if(i%2==0){
                track++;
                if(track==2 || i%4==0){
                    cout<<0;
                    return;
                }
            }
        }
        
        if(v.size()==1){
            cout<<s-(v[0]%s);
        }
        else {
            for(int i:v){
                l=max(l,i%s);
            }
            if(l==1){
                cout<<2;
            }
            else{
                cout<<1;
            }
        }
    }
}
int main() {
    long long int t;
    cin >> t;
    long long int n = 0;
    long long int k;

    while (t--) {
        cin >> n >> k;
        vector < long long int > a(n);
        for (long long int i = 0; i < n; i++) {
            cin >> a[i];
        }
        solve(a, k);
        cout << '\n';
    }
    return 0;
}
