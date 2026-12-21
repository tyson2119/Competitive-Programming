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
        for (int i = 0; i < n; i++)
        {
            cin>>arr[i];
        }

        int a = 0;
        int b = 0;
        for (int i = 0; i < n; i++)
        {
            if(arr[i]==0){
                b++;
            } else if(arr[i]==1) {
                a++;
            }
        }

    //    cout<<a<<" "<<b;

        if(a>=b){
            cout<<"Bessie"<<"\n";
        } else {
            cout<<"Elsie"<<"\n";
        }
        
    }

    return 0;
}