#include <bits/stdc++.h>

void solve(){
    int t;
    std::cin >> t;
    int x;

    while(t--){
        std::cin >> x;

        if(x >= 1900){
            std::cout << "Division 1\n";
        }else if(x >= 1600){
            std::cout << "Division 2\n";
        }else if(x >= 1400){
            std::cout << "Division 3\n";
        }else{
            std::cout << "Division 4\n";
        }
    }
}

int main(void){
    solve();
    return 0;
}
