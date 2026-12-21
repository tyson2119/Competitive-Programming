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

        sort(v.begin(), v.end());

        if(v[0]==v[n-1]){
            cout<<"-1"<<"\n";
            continue;
        }

        vector<int> c;

        int max = v[n-1];

        for (int i = n-1; i >=0 ; i--)
        {
            if(v[i]==max){
                c.push_back(v[i]);
                v.erase(v.begin() + i);
            } else {
                break;
            }
        }

        cout<<v.size()<<" "<<c.size();

        cout<<"\n";
        
        for (int i = 0; i < v.size(); i++)
        {
            cout<<v[i]<<" ";
        }

        cout<<"\n";

                for (int i = 0; i < c.size(); i++)
        {
            cout<<c[i]<<" ";
        }

        cout<<"\n";
        
        

        


    }
    
    return 0;

}
    
