#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin>>t;

    while(t--){
        long long a, b;
        long long d;

        cin>>a>>b>>d;

        long long x = 0;
        int count = 0;

        x = a+b+d/2;

        if((a+b+d)%2==0){
            x = (a+b+d)/2;
        if(x>a && x>b){
            count++;
        }
    }

        
        if(((a+b)-d)%2==0){
            x= ((a+b)-d)/2;
                if(x<a && x<b){
            count++;
        }
    }

        if(d == b-a && b-a>1){
            count += (b-a-1);
        }

                if(d == a-b && a-b>1){
            count += (a-b-1);
        }

        x  = d + b;

        if(x==a && x>b){
            count++;
        }

               x  = b-d;

        if(x==a && x<b){
            count++;
        }

               x  = d + a;

        if(x==b && x>a){
            count++;
        }

               x  = a-d;

        if(x==b && x<a){
            count++;
        }

                if (a == b && d == 0) {
            count++;
        }

        cout<<count<<"\n";
    }

    return 0;
}