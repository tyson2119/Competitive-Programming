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

        vector<long long> v(n);

        for (int i = 0; i < n; i++)
        {
            cin>>v[i];
        }

        vector<long long> sorted = v;

        sort(sorted.begin(), sorted.end());

        int differ = 0;

        for (int i = 0; i < n-1; i++)
        {
            if(sorted[i]==sorted[i+1]){
                differ++;
            }
        }
        

        if(sorted==v && differ==0){
            cout<<"0"<<"\n";
            continue;
        }

        bool lol = true;
        int ops = 0;
        int oops = 0;

        bool ans = true;

        while(lol){
            oops = 0;
            for (int i = 0; i < n-1; i++)
            {
                if(v[i]==0 && v[i+1]==0){
                    lol = false;
                    ans = false;
                    break;
                }

                if(v[i]>=v[i+1]){
                    v[i] = ceil(v[i]/2);
                    ops++;
                    oops++;
                }
            }

            if(oops==0){
                lol = false;
                break;
            }
            
        }

        if(ans){
            cout<<ops<<"\n";
        } else {
            cout<<"-1"<<"\n";
        }
        
    }

    return 0;
}