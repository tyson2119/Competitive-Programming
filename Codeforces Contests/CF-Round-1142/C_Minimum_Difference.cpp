#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin>>t;

    while(t--){
        long long n, s;
        cin>>n>>s;

        vector<long long> v(n, 0);

        for (int i = 0; i < n; i++)
        {
            v[i] = i+1;
        }
        

        long long sum = n*(n+1)/2;

        if(sum>s){
            cout<<"-1"<<"\n";
            continue;
        }

        long long q = (s-sum)/n;
        long long rem = (s-sum)%n;

        for (int i = 0; i < n; i++)
        {
            v[i] += q;
        }

        int xd = n-1;

        while(rem--){
            v[xd]++;
            xd--;
        }

        for (int i = 0; i < n; i++)
        {
            cout<<v[i]<<" ";
        }

        cout<<"\n";
        
        
    }

    return 0;
}