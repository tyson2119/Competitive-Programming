#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin>>t;
    while(t--){
        int n;
        int m;
        cin>>n>>m;

        string x;
        string s;
        cin>>x;
        cin>>s;

int ops = 0;
bool found = false;

for (int i = 0; i <= 5; i++) {
    if (x.find(s) != string::npos) {
        found = true;
        break;
    }

//
        x += x;
        ops++;
//
}

if (found) {
    cout << ops << "\n";
} else {
    cout << -1 << "\n";
}
}

return 0;

}