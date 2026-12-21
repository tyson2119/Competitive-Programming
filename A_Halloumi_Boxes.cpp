#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin>>t;

    while(t--){
        int n;
        int k;

        cin>>n>>k;

        vector<int> v(n);

        bool done = true;

        for(int i=0; i<n; i++){
            cin>>v[i];
        }

        vector<int> sorted = v;

        sort(sorted.begin(), sorted.end());

        if(sorted==v){
            cout<<"YES"<<"\n";
            continue;
        }

        if(k==1 && sorted!=v){
            cout<<"NO"<<"\n";
            continue;
        }

        
            // for (int i = 0; i < n-1; i++)
            // {
            //     bool swapped = false;
            //     for (int j = 0; j < n - i -1; j++)
            //     {
            //         if(v[j] > v[j+1]){
            //             swap(v[j],v[j+1]);
            //             swapped = true;
            //         }
            //     }

            //     if(!swapped){
            //         done=true;
            //         break;
            //     }
                
            // }

            // if(done){
                cout<<"YES"<<"\n";
            // }
            //   else if(!done){
            //      cout<<"NO"<<"\n";
            //  }
            
        

    
    }

    return 0;
}