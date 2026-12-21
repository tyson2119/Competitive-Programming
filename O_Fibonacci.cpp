#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int n;
    cin>>n;
    long long* arr = new long long[n];
    arr[0] = {0};

    if(n>1){
    arr[1] ={1};
    }

    for(int i=2; i<n; i++){
        arr[i] = arr[i-1] + arr[i-2];
    }
    cout<<arr[n-1]<<"\n";
}