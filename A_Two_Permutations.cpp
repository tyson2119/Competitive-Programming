#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin>>t;

    while(t--){

        long long n, a, b;
        cin>>n>>a>>b;

    if(n==a && n==b){
        cout<<"Yes"<<"\n";
        continue;
    }

    if(a+b>n || a+b==n || a+b==n-1){
        cout<<"No"<<"\n";
    } else {
        cout<<"Yes"<<"\n";
    }

}

    return 0;
}