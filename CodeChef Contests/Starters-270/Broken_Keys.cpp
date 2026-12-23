#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin>>t;
    while(t--){
        int n;
        string s;
        cin>>n;
        cin>>s;

        vector<char> v = {'a', 'b', 'c', 'd', 'e', 'f', 'g', 'h', 'i', 'j', 'k', 'l', 'm', 'n', 'o', 'p', 'q', 'r', 's', 't', 'u', 'v', 'w', 'x', 'y', 'z'};
        vector<char> ans;
        char xd = s[0];
        long long count = 1;

        for (int i = 1; i < n; i++)
        {
            if(xd==s[i]){
                count ++;
            } else {
                if(count%2 != 0){
                    ans.push_back(xd);
                }

                count = 1;
                xd = s[i];
            }
        
        }

                        if(count%2 != 0){
                    ans.push_back(xd);
                }

        for (int i = 0; i < ans.size(); i++)
        {
            for (int j = 0; j < v.size(); j++)
            {
                if(v[j]==ans[i]){
                    v.erase(v.begin() + j);
                    break;
                }
            }
            
        }

        for (int i = 0; i < v.size(); i++)
        {
            cout<<v[i];
        }

        cout<<"\n";
        
        
    }
    return 0;
}
