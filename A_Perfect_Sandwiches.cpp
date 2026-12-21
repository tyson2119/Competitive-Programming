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
        int* arr = new int[n];

        vector<int> scan;
        vector<int> v;
        int sc, np;

        for(int i=0; i<n; i++){
            cin>>arr[i];
        }

        for(int i=0; i<n; i++){
            if(arr[i]==1){
                scan.push_back(i+1);
                sc++;
                np++;
            } else if(arr[i]==2){
                if(scan.size()>0){
                    scan.pop_back();
                    v.push_back(i+1);
                } else {
                    continue;
                }
            } else if(arr[i]==3){
                continue;
            }
        }

        //combine vec
        vector<int> combined;
        combined.reserve(scan.size() + v.size());
        combined.insert(combined.end(), scan.begin(), scan.end());
        combined.insert(combined.end(), v.begin(), v.end());

        sort(combined.begin(), combined.end());

        //cout
        cout<<np<<"\n";

        for(int i=0; i<combined.size(); i++){
            cout<<combined[i]<<" ";
        }

        //del arr
        delete[] arr;

        //del vec
        scan.clear();
        v.clear();

    
    }
    

    return 0;
}