#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin>>t;

    while(t--){
        int n, k;
        cin>>n>>k;

        vector<pair<int, int>> v;

        for (int i = 0; i < n; i++)
        {
            int x;
            cin>>x;

            int rem = x%k;

            if(rem==0){
                rem = k;
            }

            v.push_back({-rem, i+1});
        }

        sort(v.begin(), v.end());

        for (int i = 0; i < n; i++) {
    cout << v[i].second << " ";
}
cout << '\n';

        
    }

    return 0;
}