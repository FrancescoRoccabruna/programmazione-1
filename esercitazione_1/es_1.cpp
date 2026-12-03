#include <iostream>
#include <cstdlib>


using namespace std;

bool confronta_tutto(int pattern[], int test[], int dimP, int dimT, int indexP, int indexT);


int main(){

    cout << "Inserire la dimensione dell'array 'pattern'" << endl;

    int dimP;

    cin >> dimP;

    int pattern[dimP];

    for (int i = 0; i < dimP; i++){
        int tmp;
        cout << endl << "Inserire valore [" << i << "] dell'array 'pattern : '";

        cin >> tmp;
        pattern[i] = tmp;
    }

    cout << endl;

    cout << "Inserire la dimensione dell'array 'test'" << endl;

    int dimT;

    cin >> dimT;

    int test[dimT];

    for (int i = 0; i < dimT; i++){
        test[i] = rand();
    }

    int test2[] = { 1, 2, 3, 4 ,5};

    cout << "risultato : " << confronta_tutto(pattern, test2, dimP, 5, 0, 0);


}


bool confronta_tutto(int pattern[], int test[], int dimP, int dimT, int indexP, int indexT){
    if (indexP >= dimP){
        return true;
    }

    if (indexT >= dimT){
        return false;
    }

    if (dimP - indexP > dimT - indexT){
        return false;
    }



    if (pattern[indexP] == test[indexT]){
        return (true && confronta_tutto(pattern, test, dimP, dimT, ++indexP, ++indexT)); 
    } else {

        if (indexP == 0){
            return confronta_tutto(pattern, test, dimP, dimT, 0, ++indexT);
        } else {
            return confronta_tutto(pattern, test, dimP, dimT, 0, (indexT-indexP) + 1);
        }
        
    }
}