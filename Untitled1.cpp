#include <iostream>
using namespace std;
int main() {
//tworze tablice 10x10
char plansza [10][10];
//x to wiersz y to kolumna, zapamietuje pozycje graczy w zwyklych zmiennych
int graczX = 1; //pozycja startowa
int graczY = 1;

int zombieX = 8;
int zombieY = 8;

cout << "=== GRA ===" << endl;
cout << "sterowanie: w (gora), s (dol), a (lewo), d (prawo)" << endl;
// wypelniam cala tablice kropkami
for (int i=0; i<10; i++) {
    for (int j=0; j < 10; j++){


        plansza[i][j] = '.';
    }
}
        // pozycje  graczy w tablicy
        plansza[graczX][graczY] = 'G';
        plansza[zombieX][zombieY] = 'Z';
        //wyswietlanie planszy
        for(int i=0; i<10; i++) {
            for(int j=0; j<10; j++){
                cout << plansza[i][j] << " ";
            }
            cout << endl;
}

            cout << "Twoj ruch (w/a/s/d): ";
            char ruch;
            cin>>ruch;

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

            if(zombieX == graczX && zombieY > graczY) {
                cout << "zombie cie zlapal" << endl;
                }
                return 0;
            }

