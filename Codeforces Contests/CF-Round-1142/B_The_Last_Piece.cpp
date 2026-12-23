#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin>>t;

    while(t--){
        string s;
        cin>>s;

        long long n = 1;

        int size = s.length();

        if(s[size-1]=='L'){
            cout<<"-1"<<"\n";
            continue;
        }

        for (int i = size-1; i >=0; i--)
        {
            if(s[i]=='S'){
                n = 2*n + 1;
            } else {
                n += 1;
            }
        }

        cout<<n<<"\n";
        
    }

    return 0;
}