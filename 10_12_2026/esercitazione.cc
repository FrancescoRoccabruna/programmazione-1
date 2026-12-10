// esercitazione 2

/*Scrivere un programma che, dato un intero positivo N, crei
dinamicamente e stampi un array contenente i primi N numeri
esagonali, partendo da 0.
L’i-esimo numero esagonale è uguale a: E(i) = i(2i-1)*/

#include <iostream>

using namespace std;

void riempo (int *arr, int n, int i = 0) {
    if (i == n) {
        return;
    }
    arr[i] = i * (2 * i -1);
    riempo(arr, n, i + 1);
}


void stampa (const int *arr, int n, int i = 0){
    if (i == n) {
        cout << endl;
        return;
    }
    cout << arr[i] << " ";
    stampa(arr, n, i + 1);
}

int main () {


    int n;

    cout << "Inserisci il numero intero positivo: ";

    if (!(cin >> n) || (n <= 0)) {
        cout << "Errore: il numero deve essere intero" << endl;
        return 1;
    }

    int *esagonale = new int[n];

    riempo(esagonale, n);
    stampa(esagonale, n);


    delete[] esagonale;


    return 0;
}