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

        int odd = 0;
        int even = 0;
        vector<int> ans;

        for (int i = 0; i < n; i++)
        {
            if(v[i]%2==0){
                if(odd>1){
                    ans.push_back(odd);
                }
                even++;
                odd=0;
            } else             if(v[i]%2!=0){
                if(even>1){
                    ans.push_back(even);
                }
                odd++;
                even=0;
            }
        }

        if(odd>1){
            ans.push_back(odd);
        }

        if(even>1){
            ans.push_back(even);
        }

        int answer = 0;

        for (int i = 0; i < ans.size(); i++)
        {
            answer = answer + (ans[i]-1);
        }

        cout<<answer<<"\n";
        
        
        
    }

    return 0;
}