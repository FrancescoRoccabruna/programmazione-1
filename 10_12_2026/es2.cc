/*Scrivere un programma che chieda in input un intero j e un intero n. Il
programma deve generare un vettore v di dimensione n e <riempirlo> con
lettere maiuscole random (è concesso l’uso della funzione rand() nella
libreria <cstdlib>).
Infine, il programma deve stampare un nuovo vettore ottenuto dalla rotazione
a sinistra di j posizioni del contenuto del vettore v.

La funzione di rotazione dev’essere ricorsiva (niente cicli)
j = 2
v = {‘A’,’B’,’C’,’D’,’E’} => v = {’C’,’D’,’E’,’A’,’B’}

*/

#include <iostream>

#include <cstdlib>

#include <ctime>

using namespace std;

void riempi_n_casuale (char *v, int n, int i = 0) {
    if (i == n){
        return ;
    }

    v[i] = static_cast<char>('A' + (rand() % 26));
    riempi_n_casuale(v, n, i + 1);
}

void ruota_sinistra(const char *v, char *ruota, int n, int shift, int i = 0) {
    if (i == n) {
            return;
        }
        ruota[i] = v[(i + shift) % n];
        ruota_sinistra(v, ruota, n, shift, i + 1);
}

void stampa (const char* v, int n, int i = 0) {
    if (i == n) {
        cout << endl;
        return;
    }
    cout << v[i] << (i < n - 1 ? " " : "");
    stampa(v, n, i + 1);
}

int main () {

    srand(static_cast<unsigned int>(time(nullptr)));

    int j, n;

    cout << "Inserisci j (rotazione sinistra) e n (dimensione vettore):";
    


    if (!(cin >> j >> n) || n <= 0) {
        cout << "Errore il numero n deve essere positivo" << endl;
        return 1;
    }


    char *v = new char[n];
    char *ruota = new char[n];


    riempi_n_casuale(v, n);

    // Normalizza j nell'intervallo [0, n - 1]
    int shift = ((j % n) + n) % n;
    ruota_sinistra(v, ruota, n, shift);

    cout << "Vettore originale: ";
    stampa(v, n);

    cout << "Vettore ruotato:   ";
    stampa(ruota, n);

    delete[] v;
    delete[] ruota;


    return 0;
}