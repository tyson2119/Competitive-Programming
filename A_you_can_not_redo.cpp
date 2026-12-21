#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin>>t;

    while(t--){
        int n,k;
        cin>>n>>k;

        long long sum = 0;
        vector<int> v(n);

        for (int i = 0; i < n; i++)
        {
            cin>>v[i];
            sum += v[i];
        }

        if(sum%2 != 0){
            cout<<"YES"<<"\n";
        } else {
            if(n*k%2==0){
                cout<<"YES"<<"\n";
            } else {
                cout<<"NO"<<"\n";
            }
        }
        
    }

    return 0;
}