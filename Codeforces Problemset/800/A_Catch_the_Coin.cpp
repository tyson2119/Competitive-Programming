#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n;
    cin>>n;

    int x, y;

    while(n--){
        cin>>x>>y;

        if(y>=-1){
            cout<<"YES"<<"\n";
        } else if(y<-1){
            cout<<"NO"<<"\n";
        }
    }

    return 0;
}