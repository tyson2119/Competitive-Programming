#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int x, y;

    cin>>x>>y;
    int discount = x*0.1;
    int lol = (x-y)*0.9;

    cout<<min(x-discount-y,lol)<<"\n";

    return 0;
}