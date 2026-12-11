#include <bits/stdc++.h>

void solve(){
    std::string s;
    std::cin >> s;
    for(int i =0;i<s.size();i++){
        if(s[i]=='H'||s[i]=='Q'||s[i]=='9'||s[i]=='1'){
            std::cout << "YES";
            break;
        }else{
            std::cout <<"NO";
            break;

        }
    }

}
int main(void){
        
    solve();
    return 0;
}
