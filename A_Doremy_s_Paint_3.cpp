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

        unordered_map<int, int> mp;

        for (int i = 0; i < n; i++)
        {
            if(mp.find((v[i])) != mp.end()){
                mp[v[i]]++;
            } else if(mp.find((v[i]))==mp.end()){
                mp[v[i]]=1;
            }

            if(mp.size()>2){
                break;
            }
        }
        
        if(mp.size()>2){
            cout<<"No"<<"\n";
            continue;
        }

        vector<int> nums;

        for( auto p : mp){
            nums.push_back(p.first);
        }

        int num1 = nums[0];
        int num2 = 0;
        if(nums.size()>1){
             num2 = nums[1];
        }
        
        if((v.size()%2==0)){
            if(nums.size()>1){
                if(mp[num1]==mp[num2]){
                    cout<<"Yes"<<"\n";
                } else {
                    cout<<"No"<<"\n";
                }
            } else if(nums.size()==1){
                cout<<"Yes"<<"\n";
            }
        } else         if((v.size()%2!=0)){
            if(nums.size()>1){
                if(abs(mp[num1]-mp[num2])==1){
                    cout<<"Yes"<<"\n";
                } else {
                    cout<<"No"<<"\n";
                }
            } else if(nums.size()==1){
                cout<<"Yes"<<"\n";
            }
        }


}

return 0;

}