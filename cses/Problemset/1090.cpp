// Problem: Task
// Platform: cses
// Language: unknown
// Verdict: ACCEPTED
// URL: https://cses.fi/problemset/result/19705822/
// Solved on: 2026-12-26T12:49:18.089Z

input/code.cpp: In function 'void solve(std::vector<long long int>&, ll)':
input/code.cpp:6:17: warning: comparison of integer expressions of different signedness: 'll' {aka 'long long int'} and 'std::vector<long long int>::size_type' {aka 'long unsigned int'} [-Wsign-compare]
    6 |     for(ll i=0;i<w.size();i++){
      |                ~^~~~~~~~~
input/code.cpp:7:38: warning: comparison of integer expressions of different signedness: 'll' {aka 'long long int'} and 'std::vector<long long int>::size_type' {aka 'long unsigned int'} [-Wsign-compare]
    7 |         if(((w[i]+w[i+1])<=k)&& (i+1)<(w.size())){
      |                                 ~~~~~^~~~~~~~~~~