#include <bits/stdc++.h>
using namespace std;

    int get_digit(int number, int n){
        string s = to_string(number);
        return s[n] - '0';
    }

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int year;
    cin>>year;


    int c = year+1;
    
    while(true){
        if(get_digit((c), 0)!= get_digit((c), 1) && get_digit((c), 0)!= get_digit((c), 2) && get_digit((c), 0)!= get_digit((c), 3) && get_digit((c), 1)!= get_digit((c), 2) && get_digit((c), 1)!= get_digit((c), 3) && get_digit((c), 2)!= get_digit((c), 3)){
            cout<<c<<"\n";
            return 0;
        } else {
            c++;
        }
    }
}