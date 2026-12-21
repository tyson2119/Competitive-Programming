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

        int ops = 0;

        for (int i = 0; i < n; i++)
        {
            if(v[i]==1){
                if(ops>0){
                    ans.push_back(ops);
                }
                ops=0;
            } else {
                ops++;
            }
        }

        if(ops>0){
            ans.push_back(ops);
        }

        sort(ans.begin(), ans.end());

        int lol = ans.size();

        cout<<ans[(lol-1)]<<"\n";;
        
        
    }

    return 0;
}