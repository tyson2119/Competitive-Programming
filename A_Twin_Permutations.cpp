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

        vector<int> v(n);

        for (int i = 0; i < n; i++)
        {
            cin>>v[i];  
        }

        vector<int> ans(n);

        for (int i = 0; i < n; i++)
        {
            v[i] = ((n-v[i])+1);
        }
        
        for (int i = 0; i < n; i++)
        {
            cout<<v[i]<<" ";
        }

        cout<<"\n";
        
        
    }

    return 0;
}