#include <bits/stdc++.h>

void solve() {
    int cnt0 = 0;
    int cnt1 = 0;

    int max0 = 0;
    int max1 = 0;

    std::string s;
    std::cin >> s;

    for (int i = 0; i < s.size(); i++) {
        if (s[i] == '0') {
            cnt0++;
            cnt1 = 0;
        } else {
            cnt1++;
            cnt0 = 0;
        }

        max0 = std::max(max0, cnt0);
        max1 = std::max(max1, cnt1);
    }
    if(max0>=7||max1>=7){
        std::cout << "YES" << '\n';
    }else{
        std::cout <<"NO"<<'\n';

   }
}
int main(void){
    solve();

    return 0;
}
