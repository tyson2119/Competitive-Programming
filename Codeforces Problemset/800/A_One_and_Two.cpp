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



        int k = -1;

        for (int i = 0; i < n-1; i++)
        {
            int lhs = 0;
            int rhs = 0;
            for (int x = 0; x <= i; x++)
            {
                if(v[x]==2){
                    lhs++;
                }
            }
            
            for (int j = i+1; j < n; j++)
            {
                if(v[j]==2){
                    rhs++;
                }

                if(rhs>lhs){
                    break;
                }
            }

            if(rhs==lhs){
                 k = i+1;
                break;
            }
            
        }

        cout<<k<<"\n";
        
        
    }

    return 0;
}