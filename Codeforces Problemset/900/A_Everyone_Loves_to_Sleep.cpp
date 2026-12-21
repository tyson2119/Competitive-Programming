#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin>>t;
    while(t--){
        int n, capH, capM;
        cin>>n>>capH>>capM;
        int *arr = new int[n];
        int *arr1 = new int[n];
        for(int i=0; i<n; i++){
            cin>>arr[i]>>arr1[i];
        }

        int *ar = new int[n+1];
                    int xy = capH*60 + capM;
            for(int i=0; i<n; i++){
                ar[i] = arr[i]*60 + arr1[i];
            }
            arr[n+1]= xy;
            sort(ar, ar+(n+1));
            int z = 0;
                        for(int i=0; i<(n+1); i++){
              if(ar[i]==xy){
             z++;
              }  
            }

            if(z>1){
                cout<<0<<" "<<0<<"\n";
            } 
            int b;
            for (int i = 0; i < (n+1); i++)
            {
                if(ar[i]== xy){
                   int b = i;
                    break;
                }
            }

            if(ar[b+1]-ar[b] > ar[b]-ar[b-1]){
                int hours = (ar[b]-ar[b-1])/60; int minutes = (ar[b]-ar[b-1])%60;
                cout<<hours<<" "<<minutes<<endl;
            } else             if(ar[b+1]-ar[b] < ar[b]-ar[b-1]){
                int hours = (ar[b+1]-ar[b])/60; int minutes = (ar[b+1]-ar[b])%60;
                cout<<hours<<" "<<minutes<<endl;
            }
            


        
        
    }

    return 0;
}