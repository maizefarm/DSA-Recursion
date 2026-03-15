#include <iostream>
using namespace std;

int board[9][9];

bool row[9][10];
bool col[9][10];
bool box[9][10];
bool map[9][9];
void printRes(){
    for(int i =0; i < 9; i++){
        for(int j =0;j < 9; j++){
            cout << board[i][j] << " ";
        }
        cout << endl;
    }
    cout << '\n';
}
void scanBoard(int x, int y){

    for(int i =x; i <9; i++){
        for(int j=y; j < 9; j++){
            if(board[i][j] != 0){
                map[i][j] = 1;
                row[i][board[i][j]] = 1;
                col[j][board[i][j]] = 1;
                box[(i/3)*3 + j/3][board[i][j]] = 1;
            }
        }
    }
}

void sudoku(int x, int y){
    if(x == 9){
        printRes();
        return;
    }
    if( y == 9)  sudoku(x+1, 0);
    if(map[x][y] == 1) { sudoku(x, y+1); return;};
    
    for(int val = 1; val <= 9; val++){
        int k = (x / 3) * 3 + (y / 3);
        if( !row[x][val] && !col[y][val] && !box[k][val]){
            board[x][y] = val;
            row[x][val] = col[y][val] = box[k][val] =1;
            
            sudoku(x, y+1);

            board[x][y] = 0;
            row[x][val] = col[y][val] = box[k][val] =0;
        }
    }
}
int main(){
    for( int i =0; i < 9; i++){
        for(int j =0; j< 9; j++){
            cin >> board[i][j];
        }
    }
    cout << "\n";
    scanBoard(0,0);
    sudoku(0,0);
    system("pause");
    return 0;
}