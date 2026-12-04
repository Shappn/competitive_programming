
#include <iostream>
#include <string>
using namespace std;

int main() {
    int y;
    cin >> y;

    while (true) {
        y++;

        string s = to_string(y);

        bool distinct = true;

        for (int i = 0; i < 4; i++) {
            for (int j = i + 1; j < 4; j++) {
                if (s[i] == s[j]) {
                    distinct = false;
                }
            }
        }

        if (distinct) {
            cout << y << '\n';
            break;
        }
    }

    return 0;
}

