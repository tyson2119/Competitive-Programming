#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int  t;
    cin>>t;

    while(t--){

        int n, k, x;
        cin>>n>>k>>x;

        if(x != 1){
            cout<<"YES"<<"\n";
            cout<<n<<"\n";
            for (int i = 0; i < n; i++)
            {
                cout<<"1"<<" ";
            }
            cout<<"\n";

            continue;
            
        }

        vector<int> ans;
        vector<int> fac;

        int total_elements = 0;

        for (int i = k; i >0; i--)
        {
            
            if(i==x){
                continue;
            }

            int rem = n;
            int factor = 0;

            for (int j = i; j >0; j--)
            {
                            if(j==x){
                continue;
            }
                factor = rem/j;
                rem = rem-(j*factor);

                if(factor>=1){
                    ans.push_back(j);
                    fac.push_back(factor);

                    total_elements += factor;
                }

                if(rem==0){
                    break;
                }
            }

            if(rem==0){
                break;
            } else {
                ans.clear();
                fac.clear();
                total_elements = 0;
                   }

            
            
        }

        if(ans.size()>0){
            cout<<"YES"<<"\n";
            cout<<total_elements<<"\n";

            for (int i = 0; i < ans.size(); i++)
            {
                for (int j = 0; j < fac[i]; j++)
                {
                    cout<<ans[i]<<" ";
                }
                
            }

            cout<<"\n";
            
        } else {
            cout<<"NO"<<"\n";
        }
        
    }

    return 0;
}