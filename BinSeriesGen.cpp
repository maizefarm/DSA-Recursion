#include <iostream>
using namespace std;

int x[100];

void BackTrack(int i, int n){

    for(int j = 0; j <=1; j++){
        x[i] = j;

        if( i == n - 1){
            for(int t =0; t < n; t++){
                cout << x[t];
            };
            cout << endl;
        } else BackTrack(i+1, n);
    }
};

int main(){
    int n;
    cin >> n;
    BackTrack(0, n);
    return 0;
}