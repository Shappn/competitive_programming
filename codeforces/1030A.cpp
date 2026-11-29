#include <bits/stdc++.h>

void solve(){
    int n;
    std::cin >> n;
    std::vector<int>arr(n);
    for(int i = 0;i<n;i++){
        std::cin >> arr[i];
        if(arr[i]==1){
            std::cout << "HARD" << '\n';
            return ;
        }

    }
        std::cout << "EASY" << '\n';

}

int main(){

    solve();
    return 0;

}
