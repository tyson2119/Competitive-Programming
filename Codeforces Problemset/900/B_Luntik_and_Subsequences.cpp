#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin>>t;

    while(t--){
        long long n;

        cin>>n;

        vector<long long> v(n);

        for (int i = 0; i < n; i++)
        {
            cin>>v[i];
        }
        
        int one = 0;
        int zero = 0;
        
        for (int i = 0; i < n; i++)
        {
            if(v[i]==1){
                one++;
            } else if(v[i]==0){
                zero++;
            }
        }

        long long ans = (1LL << zero);

        cout<<one*(ans)<<"\n";
        
    }

    return 0;
}