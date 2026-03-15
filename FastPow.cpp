#include <iostream>
#define ll long long
using namespace std;

ll FastPow(ll a, int n){
    if (n == 1) return 1;

    ll half = FastPow(a, n/2);
    if ( n % 2 == 0){
        return half*half;
    }
    else return half*half*a;
}