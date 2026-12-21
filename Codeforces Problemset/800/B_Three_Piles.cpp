#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin>>t;
    while(t--){
        long long a, b, c;
        cin>>a>>b>>c;
        if(abs(a-b)>abs((a+c)-b)){
            cout<<abs(a-b)<<"\n";
        } else {
            cout<<abs((a+c)-b)<<"\n";
        }
    }

    return 0;
}