#include "autor.h"
#include <iostream>
using namespace std;

Autor::Autor(int codigo, string nome) : codigo(codigo), nome(nome){}

int Autor::getCodigo() const{
    return codigo;
}

string Autor::getNome() const{
    return nome;
}

void Autor::setCodigo(const int codigo){
    this->codigo = codigo;
}

void Autor::setNome(const string nome){
    this->nome = nome;
}

void Autor::exibe() const{
    cout << "Codigo: " << codigo << "\nNome: " << nome << endl;
}