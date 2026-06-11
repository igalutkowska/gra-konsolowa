#include <iostream>
#include <conio.h>
using namespace std;
int main() {

char plansza [10][10];
const int LICZBA_GRACZY = 3;

int graczX [LICZBA_GRACZY] = {1, 2 , 1};
int graczY [LICZBA_GRACZY] = {1, 1, 3};

int zombieX = 8;
int zombieY = 8;
while(true){
system("cls");
cout << "=== GRA ===" << endl;
cout << "sterowanie: w (gora), s (dol), a (lewo), d (prawo)" << endl;
// wypelniam cala tablice kropkami
for (int i=0; i<10; i++) {
    for (int j=0; j < 10; j++){


        plansza[i][j] = '.';
    }
}
for(int i=0; i<LICZBA_GRACZY; i++) {
plansza[graczX[i]][graczY[i]] = 'G';

}

for(int i=0; i<LICZBA_GRACZY; i++) {
    if(zombieX == graczX[i] && zombieY == graczY[i]){
        plansza[graczX[i]][graczY[i]] = 'Z';
    }

}
        plansza[graczX][graczY] = 'G';
        for(int i=0; i<10; i++) {
            for(int j=0; j<10; j++){
                cout << plansza[i][j] << " ";
            }
            cout << endl;
        }
        plansza[zombieX][zombieY] = 'Z';
        for(int i=0; i<10; i++) {
            for(int j=0; j<10; j++){
                cout << plansza[i][j] << " ";
            }
            cout << endl;
}

            cout << "Twoj ruch (w/a/s/d): ";
            char ruch;
            //cin>>ruch;
            ruch=getch();

            if(ruch == 'w' && graczX > 0)
                graczX--;
            if(ruch == 's' && graczX < 9)
            graczX++;
            if(ruch == 'a' && graczY > 0)
            graczY--;
            if(ruch == 'd' && graczY < 9)
            graczY++;

            if (zombieX < graczX) zombieX++;
            else if (zombieX > graczX) zombieX--;
            if(zombieY < graczY) zombieY++;
            else if(zombieY > graczY) zombieY--;

            if(zombieX == graczX && zombieY > graczY) {
                cout << "zombie cie zlapal" << endl;
                break;
                }
}
                return 0;
}



