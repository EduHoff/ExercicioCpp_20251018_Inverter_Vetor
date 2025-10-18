#include <iostream>
#include <stdio.h>
#include <stdlib.h>
#include <string>
#include <vector>

#include "portable_utils.h"

using namespace std;

void imprimir_vetor(int* vetor, int tamanho){
    cout << "\n";
    for(int i = 0; i < tamanho; i++){
        if(i != tamanho -1){
            cout << vetor[i] << " - ";
        }else{
            cout << vetor[i];
        }
    }
}

void inverter_vetor(int* vetor, int tamanho) {
    int pivo = (tamanho / 2) + 1;

    for (int i=0; i<pivo; i++) {
        int aux = vetor[i];
        vetor[i] = vetor[tamanho-1-i];
        vetor[tamanho-1-i] = aux;
    }

    //cout << "\nPivo: " << pivo << endl;
}

int main(){
    int lista[10] = {1,2,3,4,5,6,7,8,9,10};

    Clear();
    imprimir_vetor(lista, 10);

    inverter_vetor(lista, 10);

    imprimir_vetor(lista, 10);

    return 0;
}