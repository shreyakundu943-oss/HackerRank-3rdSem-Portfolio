#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;

    vector<string> strings(n);
    for (int i = 0; i < n; i++) {
        cin >> strings[i];
    }

    int q;
    cin >> q;

    while (q--) {
        string query;
        cin >> query;

        int count = 0;
        for (int i = 0; i < n; i++) {
            if (strings[i] == query) {
                count++;
            }
        }

        cout << count << '\n';
    }

    return 0;
}
