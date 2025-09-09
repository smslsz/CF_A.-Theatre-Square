#include <iostream>

using namespace std;

int main() {
    long long n, m, a;
    cin>>n>>m>>a;
    cout<<((a+n-1)/a)*((m+a-1)/a)<<'\n';
    return 0;
}