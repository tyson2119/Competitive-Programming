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
                if (v[i] == 1) {
        v[i]++;
    }
        }

        bool xd = false;
        int count = 0;

        while(!xd){
            count = 0;

            for (int i = 0; i < n-1; i++)
            {
                if(v[i+1]%v[i]==0){
                    v[i+1]++;
                    count++;
                }
            }

            if(count==0){
                xd = true;
            }
            
        }

        for (int i = 0; i < n; i++)
        {
            cout<<v[i]<<" ";
        }

        cout<<"\n";
        
        
        
    }

    return 0;
}