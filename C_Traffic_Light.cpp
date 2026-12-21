#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin>>t;

    while(t--){
        int n;
        char c;
        cin>>n>>c;

        string s;
        cin>>s;

        s = s + s;

        if(c=='g'){
            cout<<'0'<<"\n";
            continue;
        }

        long long ans = 0;
        long long a = 0;
        long long b = 0;

        bool lol = true;

        for (int i = 0; i < 2*n; i++)
        {
            if(s[i]==c){
                a = i;

                while(s[i] !='g'){
                    i++;
                    b = i;

                    if(i > (2*n)-1){
                        lol = false;
                        break;
                    }
                }

                if(lol){
                ans = max(ans, b-a);

            }

            } else {

                continue;
            }
        }

        cout<<ans<<"\n";


        
    }
    return 0;
}