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

        int odds = 0;

        for (int i = 0; i < n; i++)
        {
            if(v[i]%2 != 0){
                odds++;
            }
        }

        if(odds%2==0){
            cout<<"YES"<<"\n";
        } else {
            cout<<"NO"<<"\n";
        }
        
        
    }

    return 0;
}