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
        int* arr = new int[3];
        for (int i = 0; i < 3; i++)
        {
            cin>>arr[i];
        }
        sort(arr,arr+3);
        int weak = n-arr[0];
        cout<<weak<<"\n";
        delete[] arr;
    }

    return 0;
}