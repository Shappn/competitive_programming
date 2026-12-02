#include <bits/stdc++.h>

void solve(){
   
    long long  m,n,a;
    std::cin >> m >> n >> a;
    long long x = (m+a-1)/a;
    long long y = (n+a-1)/a;
    std::cout << x*y << '\n';
}
int main(void){
    solve();
    return 0;
}
