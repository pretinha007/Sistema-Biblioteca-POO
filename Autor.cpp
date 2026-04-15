#include <iostream>
#include "Autor.h"

using namespace std;

Autor::Autor(){
    codigoAutor = 0;
    nomeAutor = "";
}

Autor::Autor(string nomeAutor, int codigoAutor){
    this->nomeAutor = nomeAutor;
    this->codigoAutor = codigoAutor;
}

string Autor::getNomeAutor(){ return nomeAutor; }
int Autor::getCodigoAutor(){ return codigoAutor; }

void Autor::setNomeAutor(string nomeAutor){ this->nomeAutor = nomeAutor; }
void Autor::setCodigoAutor(int codigoAutor){ this->codigoAutor = codigoAutor; }

void Autor::imprimirAutor(){
    cout << "Nome do Autor: " << nomeAutor << endl;
    cout << "Codigo Autor:" << codigoAutor << endl;
}