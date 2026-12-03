#include <bits/stdc++.h>

void solve(){
   int n;
   std::cin >> n;
   int p,q;
   int cnt =0;
   while(n--){
       std::cin >> p >> q;
       int cmp = q-p;

       if(cmp>=2)cnt++;



   }
   std::cout << cnt;
}
int main(void){

    solve();
    return 0;
}
