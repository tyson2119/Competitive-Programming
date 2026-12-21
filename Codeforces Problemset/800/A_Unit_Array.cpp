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

        int pos = 0;
        int neg = 0;

        for (int i = 0; i < n; i++)
        {
            cin>>v[i];
        }
        
        for (int i = 0; i < n; i++)
        {
            if(v[i]>0){
                pos++;
            } else {
                neg++;
            }
        }

        if(pos>=neg && neg%2==0){
            cout<<"0"<<"\n";
            continue;
        }

        int ops = 0;    

        while(neg>pos || neg%2 != 0){
            pos++;
            neg--;
            ops++;
        }

        cout<<ops<<"\n";

    }
    return 0;
}
