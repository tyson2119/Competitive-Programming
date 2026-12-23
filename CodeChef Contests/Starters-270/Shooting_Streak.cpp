#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin>>t;

    while(t--){
        int n;
        string s;
        cin>>n;
        cin>>s;

        long long score = 0;

        if(s[0]=='1'){
            score += 1;
        }

        for (int i = 1; i < n; i++)
        {
            if(s[i]=='0'){
                continue;
            } else {
                if(s[i-1]=='1'){
                    score += 2;
                } else {
                    score += 1;
                }
            }
        }

        cout<<score<<"\n";
        
    }

    return 0;
}