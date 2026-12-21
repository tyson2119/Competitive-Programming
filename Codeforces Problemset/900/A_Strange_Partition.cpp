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

        long long min = 0;
        long long max = 0;

        for (int i = 0; i < n; i++)
        {
            max += ceil((double)v[i]/x);
            min += v[i];
        }

        min = ceil((double)min/x);

        cout<<min<<" "<<max<<"\n";
        
        
    }

    return 0;
}