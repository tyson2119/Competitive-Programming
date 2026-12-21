#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin>>t;

    while(t--){

        string s1, s2, s3, s4, s5, s6, s7, s8, s9, s10;

        cin>>s1;
        cin>>s2;
        cin>>s3;
        cin>>s4;
        cin>>s5;
        cin>>s6;
        cin>>s7;
        cin>>s8;
        cin>>s9;
        cin>>s10;

        int points = 0;

        vector<int> v1 = { 1, 1, 1, 1, 1, 1, 1, 1, 1, 1};
        vector<int> v2 = { 1, 2, 2, 2, 2, 2, 2, 2, 2, 1};
        vector<int> v3 = { 1, 2, 3, 3, 3, 3, 3, 3, 2, 1};
        vector<int> v4 = { 1, 2, 3, 4, 4, 4, 4, 3, 2, 1};
        vector<int> v5 = { 1, 2, 3, 4, 5, 5, 4, 3, 2, 1};
                vector<int> v10 = { 1, 1, 1, 1, 1, 1, 1, 1, 1, 1};
        vector<int> v9 = { 1, 2, 2, 2, 2, 2, 2, 2, 2, 1};
        vector<int> v8 = { 1, 2, 3, 3, 3, 3, 3, 3, 2, 1};
        vector<int> v7 = { 1, 2, 3, 4, 4, 4, 4, 3, 2, 1};
        vector<int> v6 = { 1, 2, 3, 4, 5, 5, 4, 3, 2, 1};

        for (int i = 0; i < 10; i++)
        {
            if(s1[i]=='X'){
                points += v1[i];
            }
        }

                for (int i = 0; i < 10; i++)
        {
            if(s2[i]=='X'){
                points += v2[i];
            }
        }

                for (int i = 0; i < 10; i++)
        {
            if(s3[i]=='X'){
                points += v3[i];
            }
        }

                for (int i = 0; i < 10; i++)
        {
            if(s4[i]=='X'){
                points += v4[i];
            }
        }

                for (int i = 0; i < 10; i++)
        {
            if(s5[i]=='X'){
                points += v5[i];
            }
        }

                for (int i = 0; i < 10; i++)
        {
            if(s6[i]=='X'){
                points += v6[i];
            }
        }
        
                for (int i = 0; i < 10; i++)
        {
            if(s7[i]=='X'){
                points += v7[i];
            }
        }

                for (int i = 0; i < 10; i++)
        {
            if(s8[i]=='X'){
                points += v8[i];
            }
        }

                for (int i = 0; i < 10; i++)
        {
            if(s9[i]=='X'){
                points += v9[i];
            }
        }

                for (int i = 0; i < 10; i++)
        {
            if(s10[i]=='X'){
                points += v10[i];
            }
        }

        cout<<points<<"\n";

    }

    return 0;
}