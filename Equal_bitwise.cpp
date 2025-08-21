#include <iostream>
#include <cmath>
void solve(){
    int a,b;
    std::cin >> a >> b;
    std::cout << abs(a - b) << "\n";
}
int main(){
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(NULL);
    int tt;
    std::cin >> tt;
    while(tt--)solve();
    std::cin.get();
    return 0;
}