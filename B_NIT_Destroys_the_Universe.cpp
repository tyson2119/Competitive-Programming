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
        

        vector<int> lol;

        int ops = 0;

        for (int i = 0; i < n; i++)
        {
            if(v[i]==0){
                if(ops>0){
                    lol.push_back(ops);
                    ops=0;
                }
                continue;
            } else {
                ops++;
            }
        }

        if(ops>0){
            lol.push_back(ops);
        }

        cout << min((int)lol.size(), 2) << "\n";
        
    }

    return 0;
}