// Codeforces: https://codeforces.com/contest/131/A
// Problem: cAPS lOCK
// Submission: https://codeforces.com/contest/131/submission/402466049
// Language: C++23 (GCC 14-64, msys2)
// Submitted: 2026-12-16T13:20:23.000Z
// Rating: 1000
#include <bits/stdc++.h>
using namespace std;
int main(){
    string str;
    cin>>str;
    bool s=false;
    
    for(int i=1;i<str.size();i++){
        if((int)str[i]<=90){
            s=true;
        }
        else{
            s=false;
            break;
        }
    }
    
    int i=1;
    int j=0;
    if((s && (str[0]>=97))||(str.size()==1 &&(str[0]>=97) )){
        str[0]-=32;
        cout<<str[0];
    }
    else if(s && (str[0]<=90)||(str.size()==1 &&(str[0]<=90) )){
        str[0]+=32;
        cout<<str[0];
    }
    while(s && (i<str.size()) && str.size()>1){
        
        str[i]+=32;
        cout<<str[i];
        i++;
    }
    
    while(!s && (j<str.size())&& str.size()>1){
        cout<<str[j];
        j++;
    }
    
    
    return 0;
}
