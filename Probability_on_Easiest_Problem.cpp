#include <iostream>
#include <vector>
int gcd(int a,int b){
    if(a == 0){
        return b;
    }else if(b == 0){
        return b;
    }else if(a == b){
        return a;
    }
    if(a > b){
        return gcd(a - b,b);
    }
    return gcd(a,b - a);
}
void solve(){
    int n;std::cin >> n;
    int mn = 1000000;
    int cnt = 0;
    std::vector<int>v(n);
    for(size_t i = 0;i < n;i++){
        std::cin >> v[i];
        if(v[i] < mn){
            mn = v[i];
        }
    }
    for(size_t i = 0;i < v.size();i++){
        if(v[i] == mn){
        cnt++;
        }else{
            continue;
        }
    }
    int dvd = gcd(cnt,n);
    cnt /= dvd;
    n /= dvd;
    std::cout << cnt << "/" << n << std::endl;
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