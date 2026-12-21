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

        if(n==1 || n==2 || n==3){
            cout<<"-1"<<"\n";
            continue;
        }

        vector<int> xd(n);

        for (int i = 1; i <= n; i++)
        {
            xd[n-i] = i;
        }
        

        vector<int> primes = {2, 3, 5, 7, 11, 13, 17, 19, 23, 29, 31, 37, 41, 43, 47, 53, 59, 61, 67, 71, 73, 79, 83, 89, 97};

        if(find(primes.begin(), primes.end(), n) == primes.end()){
            for (int i = 0; i < n; i++)
            {
                cout<<xd[i]<<" ";
            }
            
            cout<<endl;
        } else {
            swap(xd[0],xd[1]);
            swap(xd[n-2],xd[n-1]);
            
                        for (int i = 0; i < n; i++)
            {
                cout<<xd[i]<<" ";
            }
            
            cout<<endl;

        }
    }
    
    //pushing a useless commit

    return 0;
}