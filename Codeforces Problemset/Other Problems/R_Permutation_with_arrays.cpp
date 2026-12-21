#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n;
    cin>>n;
    
    long long* arr = new long long[n];
    for(int i=0; i<n; i++){
        cin>>arr[i];
    }

    long long* arr1 = new long long[n];
        for(int i=0; i<n; i++){
        cin>>arr1[i];
    }

    sort(arr, arr+n);
    sort(arr1, arr1+n);

    long long xxx = 0;

    for (int i=0; i<n; i++){
        if(arr[i] == arr1[i]){
            xxx++;
    }
}

    if(xxx==n){
        cout<<"yes";
    } else {
        cout<<"no";
    }

    return 0;
}