#include <iostream>
#include <cstdlib>
#include <ctime>
#include <fstream>

using namespace std;


struct Pixel{
    int red;
    int green;
    int blue;

    Pixel() : red(0), green(0), blue(0) {}

    Pixel(const int &red, const int &green, const int &blue): red(red), green(green), blue(blue){}
};

bool saveImage(Pixel **image, int rows, int cols, char *fileName);
Pixel** creaMatrice(int l, int h);




int main(){
    srand(time(nullptr));

    cout << "inserire numero righe : ";

    int rows;

    cin >> rows;

    cout << endl << "inserire numero colonne : ";

    int cols;

    cin >> cols;

    char nomefile[256];

    cout << endl << "inserire nome file: ";

    cin >> nomefile;
    

    Pixel** matrice = creaMatrice(rows, cols);



    int out = (!saveImage(matrice, rows, cols, nomefile));


    for (int i = 0; i < rows; i++){
        delete[] matrice[i];
    }

    delete[] matrice;
  
    return out;
}


bool saveImage(Pixel **image, int rows, int cols, char *fileName){
    fstream file;

    file.open(fileName, ios::out);

    if (!file.is_open() || file.fail()){
        cout << "Errore nell'apertura del file di output" << endl;
        return false;
    }

    file << rows << " " << cols << "\n";

    int i = 0;




    while (!file.fail() && i < rows){
        int j = 0;

        while (!file.fail() && j < cols){

            file << image[i][j].red << " "  << image[i][j].green << " " << image[i][j].blue << " ";

            j++;
        }

        file << "\n";

        i++;
    }

    if (file.fail()){
        return false;
    }

    file.close();

    return true;

}


Pixel** creaMatrice(int l, int h){
    
    Pixel** matrice = new Pixel*[l];

    for (int i = 0; i < l; i++){
        matrice[i] = new Pixel[h];

        for (int j = 0; j < h; j++){
            matrice[i][j] = Pixel(rand() % 256, rand() % 256, rand() % 256);
        }
    }

    return matrice;

}