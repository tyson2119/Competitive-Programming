#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin>>t;

    while(t--){
        int n, k, q;

        cin>>n>>k>>q;

        vector<int> v(n);

        for (int i = 0; i < n; i++)
        {
           cin>>v[i];
        }

        vector<int> ans;

        int count = 0;

        for (int i = 0; i < n; i++)
        {
            if(v[i]<=q){
                count++;
            } else {
                if(count>0){
                    ans.push_back(count);
                    count = 0;
                }
            }
        }

        if(count>0){
            ans.push_back(count);
        }

        long long ways = 0;

        for (int i = 0; i < ans.size(); i++)
        {
            if(ans[i] < k){
                continue;
            }
            long long m = ans[i] - k + 1;
            ways += m * (m + 1) / 2;
            
        }

        cout<<ways<<"\n";
        
        
        
    }

    return 0;
}