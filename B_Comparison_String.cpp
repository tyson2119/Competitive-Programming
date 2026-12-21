// #include <bits/stdc++.h>
// using namespace std;

// int main() {
//     ios_base::sync_with_stdio(false);
//     cin.tie(NULL);

//     int t;
//     cin>>t;

//     while(t--){
//         int n;
//         cin>>n;
//         string s;
//         cin>>s;

//         int answer = 0;
//         int count = 0;

//         if(s[1]==s[0]){
//             count++;
//         }

//         for (int i = 0; i < n-1; i++)
//         {
//             if(s[i+1]==s[i]){
//                 count++;
//             } else {
//                 answer = max(answer,count);
//                 count = 0;
//                 count ++;
//             }
//         }

//         // if(s[n-1]==s[n-2] && count==n-1){
//         //     count++;
//         //     answer = max(answer,count);
//         // } else {
//             answer = max(answer,count);
//         // }

//         cout<<answer+1<<"\n";
        
//     }

//     return 0;
// }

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

        int count = 1;
        int answer = 0;

        char lol = s[0];

        for (int i = 1; i < n; i++)
        {
            
            if(s[i]==lol){
                count ++;
            } else {
                lol = s[i];
                answer = max(answer, count);
                count = 1;
            }
        }

        answer = max(answer,count);

        cout<<answer+1<<"\n";
        
    }

    return 0;
}