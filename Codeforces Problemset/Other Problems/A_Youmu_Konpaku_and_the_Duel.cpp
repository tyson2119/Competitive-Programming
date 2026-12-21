#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin>>t;

    while(t--){
        int x;
        cin>>x;

        long long total = 0;
        int i = 0;
        long long ops = 0;

        int moves = 0;

        while(i++){
            
            if(moves<x){
            total = (i*(i+1))/2;
            moves = i-1;

            ops = moves
            } else {
                break;
            }
        }
        
        
        
    }

    return 0;
}