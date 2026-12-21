#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin>>t;

    while(t--){
        long long a, b, c, d;
        cin>>a>>b>>c>>d;

        if(b>d){
            cout<<"-1"<<"\n";
            continue;
        }

        long long answer = 0;

        answer += (d-b);

        a += answer;

        if(c>a){
            cout<<"-1"<<"\n";
            continue;
        }

        answer += (a-c);

        cout<<answer<<"\n";
    }

    return 0;
}