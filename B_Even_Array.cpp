#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin>>t;

    while(t--){
        int n, k;
        cin>>n>>k;
        int z = (n-k)+1;
        int money = 0;
        while(k>1){
            money+=2;
            k--;
        }
        int currency = 1;
        while(z--){
            currency *= 2;
        }
        cout<<money+currency<<"\n";

    }

    return 0;
}