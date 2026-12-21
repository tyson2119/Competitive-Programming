#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin>>t;

    while(t--){
        string s;
        cin>>s;

        int zero = 0;
        int one = 0;

        for (int i = 0; i < s.length(); i++)
        {
            if(s[i]=='0'){
                zero++;
            } else {
                one++;
            }
        }

        if(zero==one){
            cout<<"0"<<"\n";
            continue;
        }

        bool haha = true;
        int count = 0;

        for (int i = 0; i < s.length(); i++)
        {
            if(s[i]=='0'){
                if(one>0){
                    s[i]=1;
                    one--;
                } else {
                    haha = false;
                    count = i;
                }
            } else {
                if(zero>0){
                    s[i]=0;
                    zero--;
                } else {
                    haha = false;
                    count = i;
                }
            }

            if(!haha){
                break;
            }
        }

        cout<<s.length()-count<<"\n";
        
        
    }

    return 0;
}