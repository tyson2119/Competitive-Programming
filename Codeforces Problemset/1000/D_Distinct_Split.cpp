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

        vector<char> ans;

        int sum = 0;

        vector<int> right;

        for (int i = 0; i < n; i++)
        {
            if(find(ans.begin(), ans.end(), s[i]) == ans.end()){
                ans.push_back(s[i]);
                sum++;
            }

            right.push_back(sum);

        }

        ans.clear();

        sum = 0;

        vector<int> left;

        for (int i = n-1; i >= 0; i--)
        {
            if(find(ans.begin(), ans.end(), s[i]) == ans.end()){
                ans.push_back(s[i]);
                sum++;
            }

            left.push_back(sum);

        }
int answer = 0;

        reverse(left.begin(), left.end());

        for (int i = 0; i < n-1; i++)
        {
            answer = max(right[i]+left[i+1], answer);
        }

        cout<<answer<<"\n";
        
        
    }

    return 0;
}