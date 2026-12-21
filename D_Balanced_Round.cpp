#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin>>t;

    while(t--){

    int n, k;
    cin>>n>>k;

    vector<int> v(n);

    for (int i = 0; i < n; i++)
    {
        cin>>v[i];
    }

    sort(v.begin(), v.end());

   vector<int> answer;

   int count = 0;

   for (int i = 0; i < (v.size()-1); i++)
   {
    if(v[i+1]-v[i]<=k){
        count++;
    } else {
        answer.push_back(count+1);
        count = 0;
    }
   }

   answer.push_back(count+1);

   int ans = 0;

//    for (int i = 0; i < answer.size(); i++)
//    {
//     cout<<v[i]<<" ";
//    }

//    cout<<"\n";

sort(answer.begin(), answer.end());
   

   for (int i = 0; i < (answer.size()-1); i++)
   {
    ans += answer[i];
   }

   cout<<ans<<"\n";
   
   

}

    return 0;
}