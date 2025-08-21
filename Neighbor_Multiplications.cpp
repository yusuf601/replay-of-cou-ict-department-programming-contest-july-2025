#include <iostream>
#include <vector>
/*
1 2 3 4 5 6
sum adjecent
1 2 
2 3
3 4
4 5
5 6

-3 2 3
-3 2
2 3
*/
void solve(){
    long long n;
    std::cin >> n;
    std::vector<long long>v(n);
    for(size_t i = 0;i < n;i++){
        std::cin >> v[i];
    }
        int ans = 0;
        for(size_t i = 0;i < v.size() - 1;i++){
            ans += v[i] * v[i + 1];
        }
        std::cout << ans<< std::endl;
    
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