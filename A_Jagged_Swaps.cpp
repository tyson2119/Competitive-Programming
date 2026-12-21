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
        
        vector<int> sorted = v;
        sort(sorted.begin(), sorted.end());

        if(v[0]!=sorted[0]){
            cout<<"NO"<<"\n";
            continue;
        } else {
            cout<<"YES"<<"\n";
        }

        // ik its wrong bitch


    }

    return 0;
}