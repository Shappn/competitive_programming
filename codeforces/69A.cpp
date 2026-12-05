

#include <bits/stdc++.h>

void solve(){
    int n;
    std::cin >> n;

    int x, y, z;
    int sx = 0, sy = 0, sz = 0;

    while(n--){
        std::cin >> x >> y >> z;

        sx += x;
        sy += y;
        sz += z;
    }

    if(sx == 0 && sy == 0 && sz == 0){
        std::cout << "YES" << '\n';
    }else{
        std::cout << "NO" << '\n';
    }
}

int main(){
    solve();
    return 0;
}

