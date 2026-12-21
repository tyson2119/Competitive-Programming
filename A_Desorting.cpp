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

        vector<int> sorted;

        sorted = v;

        sort(sorted.begin(), sorted.end());

        if(sorted != v){
            cout<<"0"<<"\n";
            continue;
        }

        int minimum = v[1]-v[0];

        for (int i = 0; i < n-1; i++)
        {
            minimum = min(minimum, v[i+1]-v[i]);
        }

        int haha = 0;

        if(minimum%2==0){
            cout<<((minimum/2)+1)<<"\n";
        } else {
            haha = minimum-1;
            cout<<((haha/2)+1)<<"\n";
        }

        // if(minimum==0){
        //     cout<<"1"<<"\n";
        //     continue;
        // }

    //     bool x = false;

    //     if(!x){
    //     for (int i = 0; i < n-1; i++)
    //     {
    //         if(v[i+1]-v[i] == minimum){
    //             while(v[i+1]>=v[i]){
    //                 v[i]++;
    //                 v[i+1]--;
    //                 ops++;
    //             }

    //             bool x = true;
                
    //         }
    //     }
    // }

    // cout<<ops<<"\n";
        
        
        
    }

    return 0;
}