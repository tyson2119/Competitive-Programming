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
        int* arr = new int[n];
        for(int i=0; i<n; i++){
            cin>>arr[i];
        }
        long long ops = 0;
        for(int i=0; i<n; i++){
            if(arr[i]==0){
                continue;
            } else {
                for(int j=i+1; (j<n) && arr[j]==0 && arr[i]!=0; j++){
                    
                    // if(arr[j]!=0){
                    //     continue;
                    // } else 
                    if(arr[j]==0 && arr[i]>0){
                        arr[i] = arr[i]-1;
                        arr[j] = arr[j] + 1;
                        ops++;
                    }
                }
            }
        }
        for (int i = 0; i < (n-1); i++)
        {
            if(arr[i]==0){
                continue;
            } else {
                ops+=arr[i];
            }
        }
        
        cout<<ops<<"\n";
        delete[] arr;
    }

    return 0;
}