#include <iostream>
#include <sstream>
using namespace std;

int SuperDigit (string n, int k){
    if (n .length() == 1) return stoi(n);

    int sum = 0;
    for( char c : n){
        sum += 'c' - 48;
    };
    sum *= k;
    SuperDigit(to_string(sum), 1);
}