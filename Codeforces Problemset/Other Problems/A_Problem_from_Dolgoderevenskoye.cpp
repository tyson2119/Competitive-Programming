#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin>>t;

    while(t--){

        long long n;
        cin>>n;

        if(n%2 != 0){
            cout<<"Yes"<<"\n";
            continue;
        }

    vector<pair<long long, long long>> facts; 

    for (long long d = 2; d * d <= n; d++) {
        if (n % d == 0) {
            int count = 0;
            while (n % d == 0) {
                n /= d;
                count++;
            }
            facts.push_back({d, count});
        }
    }

    if (n > 1) {
        facts.push_back({n, 1});
    }
    int odd = 1;

    if(facts.size()>1){
          odd = 1;

    for (int i = 1; i < facts.size(); i++)
    {
        odd = odd*((facts[i].second)+1);
    }
}

int even = facts[0].second*odd;

if(even==odd){
    cout<<"No"<<"\n";
} else {
    cout<<"Yes"<<"\n";
}
    

}


    return 0;
}