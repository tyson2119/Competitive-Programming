#include <bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        string s;
        cin>>n>>s;
        for(int i=0;i<n;i++)s[i]=tolower(s[i]);

        int i=0,a=0,b=0,c=0,d=0;

        while(i<n && s[i]=='m'){
            i++;a++;
        }
        while(i<n && s[i]=='e'){
            i++;b++;
        }
        while(i<n && s[i]=='o'){
            i++;c++;
        }
        while(i<n && s[i]=='w'){
            i++;d++;
        }
        if(a>0 && b>0 && c>0 && d>0 && i==n)
        {
            cout<<"YES\n";
        }
        else {
            cout<<"NO\n";
        }
    }
}