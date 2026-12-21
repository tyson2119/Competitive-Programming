#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin>>t;

    while(t--){
        int n, x;
        cin>>n>>x;
        
        vector<int> v(n);

        for (int i = 0; i < n; i++)
        {
            cin>>v[i];
        }

        int ans = v[0];

        for (int i = 0; i < n-1; i++)
        {
            ans = max(v[i+1]-v[i], ans);
        }

        if(2*(x-v[n-1])>ans){
            cout<<2*(x-v[n-1])<<"\n";
        } else {
            cout<<ans<<"\n";
        }
        
        
    }

    return 0;
}