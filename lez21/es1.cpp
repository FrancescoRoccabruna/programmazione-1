#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

void allocaArray(int *array,int i,int dim){
    if(i>=dim){
        return;
    }

    array[i]=1+((rand()%10));
    allocaArray(array,i+1,dim);

}

int *creaArray(int dim){
    if(dim <= 0){
        return nullptr;
    }
    int *array=new int[dim];

    allocaArray(array,0,dim);

    return array;
}

bool riconosci(int *test, int *pattern,int dimT,int dimP,int indexP, int indexT){
    if(dimP>dimT-indexT){
        return false;
    }

    if(test[indexP])
}


int main(){
    srand(static_cast<unsigned int>(std::time(nullptr)));

    int dim;
    cout << "Dare la dimensione all'array" << endl;
    cin >> dim;

    int *test=creaArray(dim);
    int test[]={1,2,5,7,1,2,3}

    int i=0;
    cout << "[";
    while(i<dim){
        cout << test[i] << ", ";
        i++;
    }
    cout << "]" << endl;
    int pattern[]={1,2,3};

    //cin >> pattern[0] >> pattern[1] >> pattern[2];
    
    riconosci(test, pattern, dim, )

    delete test;
    return 0;
}