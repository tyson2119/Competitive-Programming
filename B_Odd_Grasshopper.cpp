#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    long long t;
    cin>>t;

    while(t--){
        long long x;
        long long n;
        long long ans = 0;
        cin>>x>>n;

        if(x%2==0){
            if(n%4==0){
                ans = x;
            } else             if(n%4==1){
                ans = x-n;
            }      else       if(n%4==2){
                ans = x+1;
            } else             if(n%4==3){
                ans = x+(n+1);
            }
        } else if(abs(x%2)==1) {
            if(n%4==0){
                ans = x;
            } else             if(n%4==1){
                ans = x+n;
            }      else       if(n%4==2){
                ans = x-1;
            } else             if(n%4==3){
                ans = x-(n+1);
            }
        }

        cout<<ans<<"\n";
    }

    return 0;
}