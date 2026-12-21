#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;

        string s;
        cin>>s;

        int ans = 0;
        if(n%2==0){
            for (int i = 0; i <= (n-2)/2; i++)
            {
                if(s[i]=='0' && s[(n-1)-i]=='1'){
                    ans++;
                } else if(s[i]=='1' && s[(n-1)-i]=='0'){
                    ans++;
                } else {
                    break;
                }
            }
            
        } else if(n%2 !=0){
            for (int i = 0; i <= (((n-1)/2)-1); i++)
            {
                                if(s[i]=='0' && s[(n-1)-i]=='1'){
                    ans++;
                } else if(s[i]=='1' && s[(n-1)-i]=='0'){
                    ans++;
                } else {
                    break;
                }
            }
            
        }

        cout<<(n-(ans*2))<<"\n";
    }

    return 0;
}