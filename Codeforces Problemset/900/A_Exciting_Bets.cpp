#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin>>t;
    

    while(t--){
        long long a;
        long long b;

        cin>>a>>b;

        if(a==b){
            cout<<"0 0"<<"\n";
            continue;
        }

        if(a==0 || b==0){
            if(a==0){
                cout<<b<<" "<<"0"<<"\n";
            } else {
                cout<<a<<" "<<"0"<<"\n";
            }

            continue;
        }

        long long ans = abs(b-a);

        long long fahh;

        if(a>b){

            long long lol = b/ans;
             fahh = min(b-ans*(lol),ans*(lol+1)-b);
        } else         if(b>a){

            long long lol = a/ans;
             fahh = min(a-ans*(lol),ans*(lol+1)-a);
        }

        cout<<ans<<" "<<fahh<<"\n";




    }

    return 0;
}