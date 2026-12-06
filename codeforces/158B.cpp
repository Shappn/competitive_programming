

#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n;
    cin >> n;

    int one = 0, two = 0, three = 0, four = 0;

    for (int i = 0; i < n; i++) {
        int x;
        cin >> x;

        if (x == 1) one++;
        else if (x == 2) two++;
        else if (x == 3) three++;
        else four++;
    }

    int taxis = four;

    taxis += three;
    one = max(0, one - three);

    taxis += two / 2;
    two %= 2;

    if (two == 1) {
        taxis++;
        one = max(0, one - 2);
    }

    taxis += (one + 3) / 4;

    cout << taxis << '\n';
}

int main() {
    solve();
    return 0;
}

