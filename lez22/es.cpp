#include <iostream>
#include <ctime>
using namespace std;

void assunzionDroghe(int **matrice, int dim1,int dim2){
    for(int i=0;i<dim1;i++){
        for(int j=0;j<dim2;j++){
        matrice[i][j]=rand()%256;
    }
    }

};

int **creaMat(int dim1,int dim2){
    if(dim1<=0 || dim2<=0){
        return nullptr;
    }
    int **matrice=new (nothrow) int *[dim1];
    for(int i=0;i<dim1;i++){
        matrice[i]=new int [dim2];
    }

    assunzionDroghe(matrice, dim1,dim2);
    
    return matrice;
};

int main(){
    srand(time(nullptr));
    int dim1, dim2;
    cin >> dim1 >> dim2;
    int **matrice=creaMat(dim1,dim2);
    cout << **matrice << endl;

    return 0;
}