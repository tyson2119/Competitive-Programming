// max of ans, a[n] and 1st diff, two consecutive int diff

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

        vector<long long> v(n);

        for (int i = 0; i < n; i++)
        {
            cin>>v[i];
        }

        long long ans = 0;

        for (int i = 0; i < (n-1); i++)
        {
            ans = max({ans, v[i]-v[0] , v[i]-v[i+1], (v[n-1]-v[i]) });
        }
        
        cout<<ans<<"\n";
        
    }

    return 0;
}