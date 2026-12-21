#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    string text;
    cin>>text;

    int lc = 0;

        for (char c : text) {
        if (islower(c)) {
            lc++;
        }
    }

    int uc = text.size()-lc;

    if(lc>=uc){
            for (int i = 0; i < text.length(); i++) {
        if (isupper(text[i])) {
            text[i] = tolower(text[i]);
        }
    }

    } else {
            for (int i = 0; i < text.length(); i++) {
        if (islower(text[i])) {
            text[i] = toupper(text[i]);
        }
    }
    }

    cout<<text<<endl;

    return 0;
}