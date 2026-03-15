#include <iostream>

using namespace std;

string path;

int maze[50][50];
bool found = false;

void Try(string path, int x, int y, int n){
    if(x == n-1 && y==n-1){
        found = true;
        cout << path << endl;
        return;
    };
    while(maze[x+1][y] == 1 && x+1 < n && !found){
        Try(path + "D ",x+1,y,n);
    }
    while(maze[x][y+1] == 1 && y +1 < n && !found){
        Try(path + "R ",x,y+1,n);
    }
}

int main(){
    int n;
    cin >> n;
    cin.ignore();
    for(int i= 0; i < n; i++){
        for(int j =0; j < n; j++){
            cin >> maze[i][j];
        }
    }
    Try(path,0,0,n);
    if( !found) cout << "Het cuu!";
    system("pause");
    return 0;
}