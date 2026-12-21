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

        vector<int> scan;
        vector<int> v;
        int sc = 0;
        int np = 0;


        for(int i=0; i<n; i++){
    if(s[i]=='1'){
                scan.push_back(i+1);
                sc++;
                np++;
            } else if(s[i]=='2'){
                if(scan.size()>0){
                    scan.pop_back();
                    v.push_back(i+1);
                } else {
                    continue;
                }
            } else if(s[i]=='3'){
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

        if(combined.size()>0){
        for(int i=0; i<combined.size(); i++){
            cout<<combined[i]<<" ";
        }
    } else {
        cout<<" ";
    }
    cout<<"\n";

        //del vec
        scan.clear();
        v.clear();

    
    }
    

    return 0;
}