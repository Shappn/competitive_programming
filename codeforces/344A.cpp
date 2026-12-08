

#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n;
    cin >> n;

    string prev, curr;
    cin >> prev;

    int ans = 1;

    for (int i = 1; i < n; i++) {
        cin >> curr;

        if (curr != prev) {
            ans++;
        }

        prev = curr;
    }

    cout << ans << '\n';
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    solve();
}
