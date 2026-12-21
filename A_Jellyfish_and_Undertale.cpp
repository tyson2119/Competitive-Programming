#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin>>t;

    while(t--){
        long long a, b, n;
        cin>>a>>b>>n;
        vector<int> v(n);

        for (int i = 0; i < n; i++)
        {
            cin>>v[i];
        }

        sort(v.begin(), v.end());

        long long count = b-1;

        for (int i = 0; i < n; i++)
        {
            if(v[i]+1>a && i != n-1){
                count += a-1;
                continue;
            } else             if(v[i]+1>a && i == n-1){
                count += a;
                continue;
            } else if(a>=v[i]+1 && i == n-1){
                count += v[i]+1;
                continue;
            }

            count += (v[i]);
        }

        cout<<count<<"\n";

        
        

    }

    return 0;
}