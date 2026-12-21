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

        vector<vector<int>> v(n);

        for (int i = 0; i < n; i++)
        {
        
            int m;
            cin>>m;

            for (int j = 0; j < m; j++)
            {
                int x;
                cin>>x;

                v[i].push_back(x);
            }

            sort(v[i].begin(), v[i].end());
        }

        sort(v.begin(), v.end());

        vector<pair<int, int>> vp;

        for (int i = 0; i < n; i++)
        {
            int x;
            x = v[i][0];

            int y;
            y = v[i][1];

            vp.push_back({y, x});
        }

        sort(vp.begin(), vp.end());

        long long sum = 0;
        int minimum = vp[n-1].first;

            for (const auto& p : vp) {
        sum += p.first;
        minimum = min(minimum, p.second);
    }

    sum = sum - vp[0].first;
    sum = sum + minimum;


        cout<<sum<<"\n";
        
            

    }

    return 0;
}