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
    for (int j=0; j < 10; j++)
        plansza[i][j] = '.';
}
}
