#include <iostream>
using namespace std;
int board [3][3];
string nyeres =" nyert jatek vege";
void clearBoard(){
for (int i = 0; i <3; i++) {
    for (int j = 0; j <3; j++) {
        board[i][j] = 0;
    }}}
void row (const int s) {
    for (int i = 0; i < 3; i++) {
        cout << board[s][i] << " ";
    }
}
void getBoard () {
    for (int i = 0; i < 3; i++) {
        row(i);
        cout << endl;
    }
}
void ValaszTurn(const int val) {
    int x,y;
    cout<<"sor ES oszlop"<<endl;
    cin>>x>>y;
  //cout<<x<<" "<<y<<endl;
    if (!(board[x-1][y-1]==0)) {
        cout << " foglalt a "<< board[x-1][y-1]<<" jatekos altal"<<endl;
        getBoard();
    }
    else {
        board[x-1][y-1]=val;
        getBoard();
    }

}
void checkBoard() {
    for (int i = 0; i < 3; i++) {
        if (board[i][0]==board[i][1] && board[i][1]==board[i][2] && !(board[i][0]==0)){
            cout << board[i][0] << nyeres;
          ;
            break;}
            else{continue;}

    }
    for (int i = 0; i < 3; i++) {
        if (board[0][i]==board[1][i] && board[1][i]==board[2][i] && !(board[0][i]==0)) {
            cout << board[0][i] <<nyeres;

            break;}
        else{continue;}
    }
    if (board[0][0]==board[1][1] && board[1][1]==board[2][2] && !(board[0][0]==0)) {
        cout << board[0][0] << nyeres;
    }
    if (board[0][2]==board[1][1] && board[1][1]==board[2][0] && !(board[0][2]==0)) {
        cout << board[0][2] << nyeres;
    }
}
int main(){
    clearBoard();
    for (int i = 0; i < 5; i++) {
        cout <<  "Egyes jatekos: ";
        ValaszTurn(1);
        checkBoard();
        cout << endl<<"Kettes jatekos: ";
        ValaszTurn(2);
        checkBoard();
        cout<<endl;
        const int kor =i+1;
        cout << endl<<"kor: "<<kor<<endl;
    }

    return 0;
}