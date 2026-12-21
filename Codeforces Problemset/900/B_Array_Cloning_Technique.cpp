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

        if(n==1){
            cout<<"0"<<"\n";
            continue;
        }

        unordered_map<int, int> freq;

        int max_freq = 0;

            for (int num : v) {
        int current_count = ++freq[num];
        
        if (current_count > max_freq) {
            max_freq = current_count;
        }
    }

    if(max_freq==n){
        cout<<"0"<<"\n";
        continue;
    }

    int ops = 0;

    while(max_freq<n){
        ops += 1;
        if(max_freq*2<=n){
            ops += max_freq;
        max_freq = max_freq*2;
        } else {
            ops += n-max_freq;
            max_freq=n;
        }
    }

    cout<<ops<<"\n";
        
    }

    return 0;
}