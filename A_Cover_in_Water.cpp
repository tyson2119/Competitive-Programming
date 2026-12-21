#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin>>t;

    while(t--){
        int n;
        cin>>n;

        string s;
        cin>>s;

        if(s.find("...") != string::npos){
            cout<<2<<"\n";
            continue;
        }

        int ans = 0;

        for (int i = 0; i < n; i++)
        {
            if(s[i]=='.'){
                ans++;
            }
        }

        cout<<ans<<"\n";
        

    }

    return 0;
}