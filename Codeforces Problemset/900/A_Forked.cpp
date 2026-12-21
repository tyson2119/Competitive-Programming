#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin>>t;

    while(t--){
        long long a, b;

        long long k1, k2;

        long long q1, q2;

        cin>>a>>b;
        cin>>k1>>k2;
        cin>>q1>>q2;

        vector<pair<long long, long long>> king;
        vector<pair<long long, long long>> queen;

        if(a != b){
        king.push_back({k1+a, k2+b});
        king.push_back({k1+a, k2-b});
        king.push_back({k1-a, k2-b});
        king.push_back({k1-a, k2+b});
                king.push_back({k1+b, k2+a});
        king.push_back({k1+b, k2-a});
        king.push_back({k1-b, k2-a});
        king.push_back({k1-b, k2+a});

        queen.push_back({q1+a, q2+b});
        queen.push_back({q1+a, q2-b});
        queen.push_back({q1-a, q2-b});
        queen.push_back({q1-a, q2+b});
                queen.push_back({q1+b, q2+a});
        queen.push_back({q1+b, q2-a});
        queen.push_back({q1-b, q2-a});
        queen.push_back({q1-b, q2+a});
        } else {
                    king.push_back({k1+a, k2+b});
        king.push_back({k1+a, k2-b});
        king.push_back({k1-a, k2-b});
        king.push_back({k1-a, k2+b});
                queen.push_back({q1+a, q2+b});
        queen.push_back({q1+a, q2-b});
        queen.push_back({q1-a, q2-b});
        queen.push_back({q1-a, q2+b});

        }

        int count = 0;

        for (int i = 0; i < king.size(); i++)
        {
            for (int j = 0; j < queen.size(); j++)
            {
                if(king[i].first==queen[j].first && king[i].second==queen[j].second){
                    count++;
                }
            }
            
        }

        cout<<count<<"\n";
        

    }

    return 0;
}