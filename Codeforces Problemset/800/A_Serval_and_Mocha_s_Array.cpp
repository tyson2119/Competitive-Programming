// we need to write gcd fn for finding first two index gcd, and next now we should also compare the length. if both are equal move to next case. else
//cout no and break. from next if the gcd of first two is not divisble by next, cout yes and break. or else compare till last. 

#include <bits/stdc++.h>
using namespace std;

// int get_gcd(int a, int b){
//     vector<int> xd(2);
//     xd[0] = a;
//     xd[1] = b;
//     while(xd[0]!=0 && xd[1]!=0){
//         sort(xd.begin(),xd.end());
//         xd[1] = xd[1]-xd[0];
//     }
//     if(xd[0]==0){
//         return xd[1];
//     } else {
//         return xd[0];
//     }
// }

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

        bool ans = false;

        int gcd = 69;

        for (int i = 0; i < n-1; i++)
        {
            if(gcd<=2){
                break;
            }
            for (int j = i+1; j < n; j++)
            {
                int gcd = __gcd(v[i], v[j]);

                if(gcd<=2){
                    ans = true;
                    break;
                }
            }
            
        }

        if(ans){
            cout<<"Yes"<<"\n";
        } else {
            cout<<"No"<<"\n";
        }
        

        
        
    }

    return 0;
}