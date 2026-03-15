#include <iostream>
#include <cmath>
using namespace std;

bool d1[50];
bool d2[50];
bool col[50];

int board[50][50];

void printRes(int n){
    for(int i =0; i < n; i++){
        for( int j =0; j < n; j++){
            cout << board[i][j] << " ";
        }
        cout << endl;
    }
}
void NQueen (int i, int n){
    if(i == n){
        printRes(n);
        cout << '\n';
        return;
    }
    for(int j =0; j < n; j++){
        if(!col[j] && !d1[i+j] && !d2[i-j+n] ){
            col[j] = d1[i+j] = d2[i-j+n] = 1;
            board[i][j] = 1;

            NQueen(i+1, n);

            board[i][j] = 0;
            col[j] = d1[i+j] = d2[i-j+n] = 0;
        }
    }
}

int main(){
    int n;
    cin >> n;
    cout << '\n';
    NQueen(0, n);
    system("pause");
    return 0;
}