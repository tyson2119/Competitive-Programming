#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin>>t;

    while (t--)
    {
        int x, k;
        cin>>x>>k;

        int num2 = 0;

        vector<int> ans;

        if(k>x){
            ans.push_back(x);
            cout<<ans.size()<<"\n";
            cout<<ans[0]<<"\n";
            continue;
        }

        if(x%k != 0){
                        ans.push_back(x);
            cout<<ans.size()<<"\n";
            cout<<ans[0]<<"\n";
            continue;
        } else {
            for (int i = (x-1); i >0; i--)
            {
                if(i%k==0){
                    continue;
                }

                num2 = x-i;
                if(num2%k==0){
                    continue;
                } else {
                    ans.push_back(i);
                    ans.push_back(num2);
                    break;
                }


            }
            
        }
            cout<<ans.size()<<"\n";
            cout<<ans[0]<<" "<<ans[1]<<" "<<"\n";
        
    }
    

    return 0;
}