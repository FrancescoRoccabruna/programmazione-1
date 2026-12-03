#include <iostream>

#include <cstdlib>

using namespace std;

bool confronta_tutto(int pattern[], int test[], int dimenzionePattern, int dimensioneTest, int indexP, int indexT);

int main () {

    cout << "Inserisci dimensione del PATTERN: " << endl;

    int dimenzionePattern;

    cin >> dimenzionePattern;

    int *pattern = new int [dimenzionePattern];

    for (int i=0; i<dimenzionePattern; i++){
        char *temp;
        cout << "Pattern: [" << i << "] " << endl;
        cin >> temp;
        pattern[i] = atoi (temp);
    }

    for (int i=0; i<dimenzionePattern; i++){
        cout << pattern[i] << " ";
    }

    cout << "\n Inserisci dimensione del TEST: " << endl;

    int dimensioneTest;

    cin >> dimensioneTest;

    int *test = new int [dimensioneTest];

    for (int i=0; i<dimensioneTest; i++) {
        test[i] = rand();
    }

    cout << "Array TEST: ";
    for (int i = 0; i < dimensioneTest; i++) {
        cout << "[" <<test[i] << "], ";
    }
    cout << endl;

    bool trovato = confronta_tutto(pattern, test, dimenzionePattern, dimensioneTest, 0, 0);


    if (trovato) {
        cout << "Pattern TROVATO in test." << endl;
    } else {
        cout << "Pattern NON trovato in test." << endl;
    }

    delete[] pattern;
    delete[] test;


    return 0;
}


bool confronta_tutto(int pattern[], int test[], int dimenzionePattern, int dimensioneTest, int indexP, int indexT){
    if (indexP >= dimenzionePattern){
        return true;
    }

    if (indexT >= dimensioneTest){
        return false;
    }

    if (dimenzionePattern - indexP > dimensioneTest - indexT){
        return false;
    }



    if (pattern[indexP] == test[indexT]){
        return (true && confronta_tutto(pattern, test, dimenzionePattern, dimensioneTest, ++indexP, ++indexT)); 
    } else {

        if (indexP == 0){
            return confronta_tutto(pattern, test, dimenzionePattern, dimensioneTest, 0, ++indexT);
        } else {
            return confronta_tutto(pattern, test, dimenzionePattern, dimensioneTest, 0, (indexT-indexP) + 1);
        }
        
    }
}