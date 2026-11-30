#include <bits/stdc++.h>

void solve(){
    std::string s;
    std::cin >> s;

    std::string target = "hello";
    int j =0;
    for(int i =0;i<s.size();i++){
        if(s[i]==target[j]){
            j++;
        }

        if(j==5)break;
    }
    if(j==5){
        std::cout << "YES" << '\n';
    }else{
        std::cout << "NO"<<'\n';
    }

}

int main(){
    solve();
    return 0;
}
