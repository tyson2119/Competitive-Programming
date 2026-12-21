#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin>>t;

    while(t--){
        long long n;
        cin>>n;

        if(n%2 != 0){
            cout<<"-1"<<"\n";
            continue;
        }

        if(n==2){
                        cout<<"-1"<<"\n";
            continue;
        }

            long long max = 0;
    long long x = n;
    long long y = 0;

    while(x%4 != 0){
        x = x-6;
        y += 6;
    }

    max = x/4 + y/6;

                long long min = 0;
    long long a= 0;
    long long b = n;

        while(b%6 !=0){
        b = b-4 ;
        a += 4;
    }

    min = b/6 + a/4;

    cout<<min<<" "<<max<<"\n";

    }

    return 0;
}