#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin>>t;
    while(t--){
        int n;
        int ans1 = 0;
        cin>>n;
        int* arr = new int[n];
        for(int i=0; i<n; i++){
            cin>>arr[i];
        }
        
        for(int i=0; i<n; i++){
            int ans = 0;
            for(int z=0; z<n; z++){
                if(z==i){
                    continue;
                }
                ans = ans + arr[z];
                if(ans<0){
                    break;
                }
            }
            if(ans>=0){
                cout<<"Yes"<<"\n";
                goto next_test_case;
            }
        }
        

        for(int i=0; i<n; i++){
            ans1 = ans1 + arr[i];
            if(i==0){
                continue;
            }
            if(ans1<0){
                break;
            }
        }
        if(ans1>=0){
            cout<<"Yes"<<"\n";
        } else {

        cout<<"No"<<"\n";
        }
        
        next_test_case:
        delete[] arr;
    }
}